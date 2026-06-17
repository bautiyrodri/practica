/*2. Diseñar una solución programable de manera tal que en el Puerto A se visualice el
complemento a 1 del Puerto B.*/
#include "stm32f103xb.h"
int main (void){
int i,est;
RCC->APB2ENR|=RCC_APB2ENR_IOPAEN
RCC->APB2ENR|=RCC_APB2ENR_IOPBEN
    for(i=0;i<7;i++){//GPIOA [0;7]
    GPIOA->CRL &=~ (0xF<<(i*4));
    GPIOA->CRL |=(0XF<<(i*4));
    }
    for(i=8;i<16;i++){//GPIOA [8;16]
    GPIOA->CRH &=~ (0xF<<((i%8)*4));
    GPIOA->CRH |= (0XF<<(i%8)*4);

    }

        for(i=0;i<7;i++){//GPIOB [0;7]
        GPIOB->CRL &=~ (0xF<<(i*4));
        GPIOB->CRL |=(0XF<<(i*4));
        }
        for(i=8;i<16;i++){//GPIOA [8;16]
        GPIOB->CRH &=~ (0xF<<((i%8)*4));
        GPIOB->CRH |= (0XF<<(i%8)*4);
    
        }
while(1){
    for(i=0;i<16;i++){                          //for para los 16 pines
        est=GPIOB ->IDR &(1<<[i]);                //copio el valor del puerto B, posicion i en la variable est
        if(est) GPIOA  -> BSRR |= (1<<([i]+16));       //si est=1 que ponga un 0 en el puerto A, posicion i
        else GPIOA  -> BSRR |= (1<<[i]);     //si est=0 que ponga un 1 en el puerto A, posicion i
                    }
                }
  return 0;
}

