#include<pic.h>
#include<lcd.h>
#include<stdlib.h>
#include<adc.h>
#include<uart.h>
#define _XTAL_FREQ 16000000
__CONFIG(0X3F7A);


void main()
		{
		char timer_value[5],adc[4],k;
		unsigned int timer_reg_value,temp=0;
		ADCON1=0X07;
		INTEDG=1;  			//INTERRUPT ON RISING EDGE
		GIE=1;
		PEIE=1;
		INTE=1;
		OPTION_REG=0X28;//Increment on low-to-high transition on RA4/T0CKI pin
		TRISA=0XFF;  		  //RA4 SET AS INPUT FOR TIMTER0 CLK INPUT
	       TRISC2=0;
		TRISC3=0;
	       RC2=0;
		RC3=0;
		adc_init();
        	uart_init(9600); 
		lcd_init();
		lcd_clear();
       	 lcd_goto(1,1);
		lcd_puts("RED TACTON");
		for(int i=0;i<6;i++)
		{
		__delay_ms(1000);
		lcd_scroll(1);
		}
		for(int i=0;i<6;i++)
		{
		__delay_ms(1000);
		lcd_scroll(0);
		}
		__delay_ms(2000);
		
while(1)
		{
		RC2=0;
		RC3=0;
		
   		lcd_goto(1,1);
		lcd_puts("Heart Beat:");
        	lcd_goto(2,1);
		lcd_puts("Temp:");
		TMR0=0X00;
		__delay_ms(4000);
		timer_reg_value=TMR0*16;
		itoa(timer_value,timer_reg_value,10);
         	uart_puts("Heart beat:");
         	uart_puts(timer_value);
        	 uart_puts("\r");
        	lcd_goto(1,12);
		lcd_puts("00");
		lcd_goto(2,6);
		lcd_puts("00");
		lcd_goto(1,12);
		lcd_puts(timer_value);
		temp=adc_read(0)/2;
        	uart_puts("Temp:");
		itoa(adc,temp,10);
		uart_puts(adc);
        	uart_puts("\r");
        	lcd_goto(2,6);
		lcd_puts(adc);
			
			if((temp>33)||(timer_reg_value>120))
				{
				
				RC2=1;
				RC3=1;
					__delay_ms(3000);
				while(1);
//				__delay_ms(3000);
//				RC2=0;
//				RC3=0;
				}
	}
}

