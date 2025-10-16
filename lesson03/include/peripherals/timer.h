#ifndef	_P_TIMER_H
#define	_P_TIMER_H

#include "peripherals/base.h"

#define TIMER_CS        (PBASE+0x00003000)
#define TIMER_CLO       (PBASE+0x00003004)
#define TIMER_CHI       (PBASE+0x00003008)
#define TIMER_C0        (PBASE+0x0000300C)
#define TIMER_C1        (PBASE+0x00003010)
#define TIMER_C2        (PBASE+0x00003014)
#define TIMER_C3        (PBASE+0x00003018)


#define TIMER_CS_M0	(1 << 0)
#define TIMER_CS_M1	(1 << 1)
#define TIMER_CS_M2	(1 << 2)
#define TIMER_CS_M3	(1 << 3)



////0x4000_0034 Local timer control & status
#define LOCAL_TIMER_CTRL		(0x40000034u)

//0x4000_0038 Local timer write flags
#define LOCAL_TIMER_FLAG		(0x40000038u)

//timer_frequency = (231/prescaler) * input frequency
#define LOCAL_TIMER_PRESCALER	(0x40000008u)

#define LOCAL_TIMER_RELOAD		(0x4000003Cu)

#define LOCAL_TIMER_COUNTER		(0x40000040u)

#define CORE_TIMER_CLO		    (0x4000001Cu)

//Address: 0x4000_020: Core timer read: MS 32 bits
#define CORE_TIMER_CHI		    (0x40000020u)
//Address: 0x4000_024: Core timer compare 0

//29 Interrupt enable (1= enabled)
#define local_interupt_enable	(1 << 29)
//28 Timer enable (1 = enabled)
#define local_timer_enable		(1 << 28)
//27 Timer mode (1 = free running, 0 = periodic)
#define local_timer_mode		(1 << 27)
//26 Timer interrupt status (1 = timer interrupt is pending)
#define local_timer_status		(1 << 26)
//25 Timer interrupt clear (1 = clear timer interrupt)
#define local_timer_clear		(1 << 25)
//24 Timer interrupt set (1 = set timer interrupt)
#define local_timer_set			(1 << 24)


#endif  /*_P_TIMER_H */

