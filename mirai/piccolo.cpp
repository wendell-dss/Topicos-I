#include <iostream>
#include "headers/stb_image.h"
#include "headers/stb_image_write.h"   


int main(){
    int width, height, channels;
    // unsigned char* imagem = stbi_load("imagens/piccolo_red.jpg", &width, &height, &channels, 0);
    unsigned char* imagem = stbi_load("imagens/piccolo_black.jpg", &width, &height, &channels, 0);
    
    if (!imagem)
    {
        return -1;
    }
    
    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            unsigned int indice = (i*width + j) * channels;
            unsigned char *r, *g, *b;
            r = &imagem[indice];
            g = &imagem[indice+1];
            b = &imagem[indice+2];

            *r = *g = *b = (*r + *g + *b)/3;
        }
    }
    // stbi_write_png("imagens/piccolo_red.jpg", width, height, channels, imagem, 0);
    stbi_write_png("imagens/piccolo_black.jpg", width, height, channels, imagem, 0);
    return 0;
}