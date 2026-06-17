/*18. Diseñar una solución programable de manera tal que las salidas A0, A1, A2 y A3 se
activen si B0 está activo; y las salidas A4, A5, A6 y A7 se activen si B0 está inactivo.*/

#include "stm32f103xb.h"
 int main (void){
 int i;
 RCC->APB2ENR|=RCC_APB2ENR_IOPAEN
 RCC->APB2ENR|=RCC_APB2ENR_IOPBEN
     for(i=0;i<7;i++){//GPIOA [0;7]
     GPIOA->CRL &=~ (0xF<<(i*4));
     GPIOA->CRL |=(0XF<<(i*4));
     }
         for(i=0;i<7;i++){//GPIOB [0;7]
         GPIOB->CRL &=~ (0xF<<(i*4));
         GPIOB->CRL |=(0XF<<(i*4));
         }
         
 while(1){
    int puertoB=GPIOB->IDR&(1<<0);
        if (puertoB=1){
            GPIOA->BSRR|=(1<<0);
            GPIOA->BSRR|=(1<<1);
            GPIOA->BSRR|=(1<<2);
            GPIOA->BSRR|=(1<<3);

            GPIOA->BSRR|=(1<<(4+16));
            GPIOA->BSRR|=(1<<(5+16));
            GPIOA->BSRR|=(1<<(6+16));
            GPIOA->BSRR|=(1<<(7+16));
            
        }else{
            if (puertoB=0){
                GPIOA->BSRR|=(4<<0);
                GPIOA->BSRR|=(5<<2);
                GPIOA->BSRR|=(6<<4);
                GPIOA->BSRR|=(7<<6);
                
                GPIOA->BSRR|=(1<<(1+16));
                GPIOA->BSRR|=(1<<(2+16));
                GPIOA->BSRR|=(1<<(3+16));
                GPIOA->BSRR|=(1<<(4+16));
            }
        }
    }
    return 0;
}
 
   