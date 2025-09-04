/*
 * BIT_MATH.h
 *
 * Created: 2/28/2024 8:45:37 PM
 *  Author: AYA
 */ 


#ifndef BIT_MATH_H_
#define BIT_MATH_H_

#define SET_BIT(REG,BIT) (REG|=(1<<BIT))
#define CLR_BIT(REG,BIT) (REG&=(~(1<<BIT)))
#define TOG_BIT(REG,BIT) (REG^=(1<<BIT))
#define GET_BIT(REG,BIT) ((REG>>BIT)&1)





#endif /* BIT_MATH_H_ */