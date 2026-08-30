#include<stdio.h>
int main()
{
  char initial = 'M';
  int number = 42;
  float decimal = 3.141590;
  double big_decimal = 98.765432;
  printf("Type name\tVariable Value\tSize in Memory\n");
  printf("--------------------------------------------\n");
  printf("char\t\t%c\t\t%zu bytes\n", initial, sizeof(char));
  printf("int\t\t%d\t\t%zu bytes\n", number, sizeof(int));
  printf("float\t\t%f\t%zu bytes\n", decimal, sizeof(float));
  printf("double\t\t%f\t%zu bytes\n", big_decimal, sizeof(double));
  printf("--------------------------------------------\n");
  return 0;
}