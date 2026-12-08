#include <stdbool.h>
#include <stm8s.h>
#include "main.h"
#include "milis.h"
#include "daughterboard.h" 

#define LED_PIN GPIO_PIN_5
#define LED_PORT GPIOC
#define BTN_PIN GPIO_PIN_4
#define BTN_PORT GPIOE




void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);     
    init_milis();

    GPIO_Init(LED_PORT, LED_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
    GPIO_Init(BTN_PORT, BTN_PIN, GPIO_MODE_IN_PU_NO_IT);
}


int main(void){

  bool btn_state = PUSH(BTN); 
  uint32_t time = 0;

    init();

    while (1) { 
 
        
        if (milis() - time > 10 ) {
            time=milis();  
                
            if(btn_state == 0 && PUSH(BTN)){ 
                REVERSE(LED);
            }

            
            btn_state = PUSH(BTN);
        }
    } 
}
//pls fachej
