#include <iostream>
#include "headers/stb_image.h"
#include "headers/stb_image_write.h"   


int main(){
    int width, height, channels;
    unsigned char* imagem = stbi_load("imagens/falso_vermelho_copy.jpg", &width, &height, &channels, 0);
    
    if (!imagem)
    {
        return -1;
    }
    
    for(int i = 0; i < height; i++){
        if (i == height/2)
        {
            for(int j = 0; j < width; j++){
                unsigned int indice = (i*width + j) * channels;
                imagem[indice] = 0;
                imagem[indice+1] = 0;
                imagem[indice+2] = 255;
            }
            break;
        }
    }

    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            if (j == width/2){
                unsigned int indice = (i*width + j) * channels;
                imagem[indice] = 0;
                imagem[indice+1] = 0;
                imagem[indice+2] = 255;
                break;
            }
        }
    }

    for(int i = 0; i < height && i < width; i++){
        unsigned int indice = (i*width + i) * channels;
        imagem[indice] = 0;
        imagem[indice+1] = 0;
        imagem[indice+2] = 255;
    }
    stbi_write_png("imagens/falso_vermelho_copy.jpg", width, height, channels, imagem, 0);
    return 0;
}