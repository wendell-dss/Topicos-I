#define STB_IMAGE_IMPLEMENTATION
#define STB_IMAGE_WRITE_IMPLEMENTATION

#include <iostream>
#include <vector>
#include <cmath>

#include "headers/stb_image.h"
#include "headers/stb_image_write.h"

int main() {
    int width, height, channels;
    unsigned char* image = stbi_load("piccolo.jpg", &width, &height, &channels, 0);
    if (!image) {
        std::cerr << "Erro ao carregar imagem!" << std::endl;
        return -1;
    }

    // Converter para tons de cinza
    std::vector<float> gray(width * height);
    for (int i = 0; i < width * height; i++) {
        int idx = i * channels;
        gray[i] = 0.299f * image[idx] + 0.587f * image[idx + 1] + 0.114f * image[idx + 2];
    }

    int Gx[3][3] = {
        {-1, 0, 1},
        {-2, 0, 2},
        {-1, 0, 1}
    };
    int Gy[3][3] = {
        {-1, -2, -1},
        { 0,  0,  0},
        { 1,  2,  1}
    };

    std::vector<unsigned char> sobel(width * height);

    for (int y = 1; y < height - 1; y++) {
        for (int x = 1; x < width - 1; x++) {
            float sumX = 0, sumY = 0;
            for (int ky = -1; ky <= 1; ky++) {
                for (int kx = -1; kx <= 1; kx++) {
                    float pixel = gray[(y + ky) * width + (x + kx)];
                    sumX += pixel * Gx[ky + 1][kx + 1];
                    sumY += pixel * Gy[ky + 1][kx + 1];
                }
            }
            float mag = std::sqrt(sumX * sumX + sumY * sumY);
            mag = std::min(255.0f, mag);
            sobel[y * width + x] = static_cast<unsigned char>(mag);
        }
    }

    std::vector<unsigned char> output(width * height * 3);
    for (int i = 0; i < width * height; i++) {
        unsigned char val = sobel[i];
        output[i * 3] = val;
        output[i * 3 + 1] = val;
        output[i * 3 + 2] = val;
    }

    if (!stbi_write_png("piccolo.png", width, height, 3, output.data(), width * 3)) {
        std::cerr << "Erro ao salvar imagem!" << std::endl;
        return -1;
    }

    std::cout << "Filtro de Sobel aplicado com sucesso!" << std::endl;

    stbi_image_free(image);
    return 0;
}
