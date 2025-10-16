#include "utils.h"
#include "printf.h"
#include "peripherals/timer.h"

const unsigned int interval = 200000;
unsigned int curVal = 0;

void timer_init ( void )
{
	/*curVal = get32(TIMER_CLO);
	curVal += interval;
	put32(TIMER_C1, curVal);*/

	//enable local timer
	curVal = get32(LOCAL_TIMER_COUNTER); 
	curVal += interval;
	printf("Current Timer Value: %d\n\r", curVal);
	printf("Interval: %d\n\r", interval);
	printf("New Timer Value: %d\n\r", curVal);
	// Set the timer to fire an interrupt at curVal
	//put32(LOCAL_TIMER_RELOAD, interval);

	put32(LOCAL_TIMER_CTRL, local_timer_enable | local_interupt_enable); 


}


//You write the next compare point (or next counter value) each interrupt—option B in the handler.
void handle_timer_irq( void ) 
{
	curVal += interval;
	put32(TIMER_C1, curVal);
	put32(TIMER_CS, TIMER_CS_M1);
	printf("Timer interrupt received\n\r");
}

