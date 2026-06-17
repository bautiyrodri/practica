/**/
#include "stm32f103xb.h"

int main(void){
  int i;
    RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;       //activo clocks
    RCC -> APB2ENR |= RCC_APB2ENR_IOPBEN;       //

    for(i=0;i<=7;i++){                          //
        GPIOA ->CRL&=~(0xF<<(i*4));             //
        GPIOA ->CRL|=(0x4<<(i*4));              //configuro el pin
                    }
     for(i=0;i<=3;i++){     
        GPIOB ->CRL&=~(0xF<<(i*4));             //
        GPIOB ->CRL|=(0x4<<(i*4));   
                }                                //configuro el pin
    while(1){
  int puertoB0=GPIOB->IDR&(1<<0);
  int puertoB1=GPIOB->IDR&(1<<1);
  int puertoB2=GPIOB->IDR&(1<<2);
  int puertoB3=GPIOB->IDR&(1<<3);

  if(puertoB0==1){
    GPIOA->BSRR|=(1<<0);
    GPIOA->BSRR|=(1<<1);

    GPIOA->BSRR|=(1<<(2+16));
    GPIOA->BSRR|=(1<<(3+16));
    GPIOA->BSRR|=(1<<(4+16));
    GPIOA->BSRR|=(1<<(5+16));
    GPIOA->BSRR|=(1<<(6+16));
    GPIOA->BSRR|=(1<<(7+16));
    
  }
  if(puertoB1==1){
    GPIOA->BSRR|=(1<<2);
    GPIOA->BSRR|=(1<<3);

    GPIOA->BSRR|=(1<<(0+16));
    GPIOA->BSRR|=(1<<(1+16));
    GPIOA->BSRR|=(1<<(4+16));
    GPIOA->BSRR|=(1<<(5+16));
    GPIOA->BSRR|=(1<<(6+16));
    GPIOA->BSRR|=(1<<(7+16));
    
  }

  if(puertoB2==1){
    GPIOA->BSRR|=(1<<4);
    GPIOA->BSRR|=(1<<5);

    GPIOA->BSRR|=(1<<(2+16));
    GPIOA->BSRR|=(1<<(3+16));
    GPIOA->BSRR|=(1<<(0+16));
    GPIOA->BSRR|=(1<<(1+16));
    GPIOA->BSRR|=(1<<(6+16));
    GPIOA->BSRR|=(1<<(7+16));
    
  }

  if(puertoB3==1){
    GPIOA->BSRR|=(1<<6);
    GPIOA->BSRR|=(1<<17);

    GPIOA->BSRR|=(1<<(2+16));
    GPIOA->BSRR|=(1<<(3+16));
    GPIOA->BSRR|=(1<<(4+16));
    GPIOA->BSRR|=(1<<(5+16));
    GPIOA->BSRR|=(1<<(0+16));
    GPIOA->BSRR|=(1<<(1+16));
    
  }
}
  return 0;
                                             
}