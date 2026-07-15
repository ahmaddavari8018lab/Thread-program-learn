//
// Tread Test By AHD   1400.09.02
// Last Ver 1404.04.05
//

#include "delay.h"
#include <thread>
#include <stdio.h>
#include <conio.h>

void MyFunction1()
{
	int k1;
	for (k1 = 0; k1 < 100; k1++)
	{
		printf("K1 = %d*************\n", k1);
		delay_ms(100);
	}
}

void MyFunction2()
{
	int k2;
	for (k2 = 0; k2 < 1000; k2++)
	{
		printf("K2 = %d\n", k2);
		delay_ms(25);
	}
}

//..............................................................................

int main()
{
	std::thread MyTread1(MyFunction1);
	std::thread MyTread2(MyFunction2);

	printf("Now Tread Run....\n");
	delay_ms(1000);

	MyTread1.join();
	MyTread2.join();

	printf("End of Tread\n");
	delay_ms(1000);

	return 0;
}
