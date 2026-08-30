#include <stdio.h>

int main() {

  double principal = 250000.00;
  float rate = 8.5;    
  int time = 3;    
  float I = (principal * rate * time) / 100.0;
  float A = principal + I;                     
  float monthly_installment = A / (time * 12.0);       
  printf("================ BANK LOAN INTEREST SUMMARY ================\n");

  printf("Principal Amount::\t\tPKR %.2f\n", principal);

  printf("Annual Interest Rate:\t\t%.2f %%\n", rate);

  printf("Loan Duration:\t\t\t%d Years\n", time);

  printf("-------------------------------------------------\n");

  printf("Total Accrued Interest:\t\tPKR %.2f\n", I);

  printf("Total Payable Amount:\t\tPKR %.2f\n", A);

  printf("Monthly Installment:\t\tPKR %.2f \n", monthly_installment);

  printf("=========================================================\n");
 return 0;
}
