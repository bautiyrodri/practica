/*11. Diseñar una solución programable de manera tal que en el Puerto A se obtenga el
resultado de la operación xnor entre el Puerto B y el literal 0x23.*/

#include "stm32f103xb.h"
 int main (void){
 int i,est;
 uint16_t puertoB=GPIOB ->IDR;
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
  GPIOA -> BSRR =~ (puertoB ^ 0X23); 
                 }
   return 0;
 }
 
 