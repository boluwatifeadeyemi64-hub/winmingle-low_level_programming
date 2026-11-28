#include <unistd.h>
/* Author: Boluwatife Adeyemi
 * Program: WinMingle Community C Training
<<<<<<< HEAD
 * Description: This program prints putchar using write function:
 */

int main() {
	write(1, "_putchar" , 8);
	write(1, "_putchar", 8);
	return(0);
=======
 * Description: This program contains the code for _putchar() that receives a character and prints it to the terminal
 */

int _putchar(char c) 
{ 
	return (write(1, &c, 1));
>>>>>>> 861fdff (Implement _putchar function using write)
}


