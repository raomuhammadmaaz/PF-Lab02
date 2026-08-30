#include <stdio.h>
int main()
{
  float pf_marks = 88.0;
  int pf_credit_hours = 3;
  float cal_marks = 76.5;
  int cal_credit_hours = 3;
  float phy_marks = 82.0;
  int phy_credit_hours = 2;
  float weighted_score = (88.0 * 3) + (76.5 * 3) + (82.0 * 2);
  int total_hours = 3 + 3 + 2;
  float avg_percent = weighted_score / total_hours;

  printf("================ SEMESTER ACADEMIC REPORT =================\n");
  printf("Course\t\t\tCredit Hours\t\tObtained Marks\n");

  printf("------------------------------------------------------------\n");

  printf("Programming Fund.\t%d\t\t\t%.2f\n", pf_credit_hours, pf_marks);

  printf("Calculus\t\t%d\t\t\t%.2f\n", cal_credit_hours, cal_marks);

  printf("Applied Physics\t\t%d\t\t\t%.2f\n", phy_credit_hours, phy_marks);

  printf("------------------------------------------------------------\n");

  printf("Total Credits:\t%d\t\tWeighted Average: %.2f%%\n", total_hours, avg_percent);

  printf("============================================================\n");

  return 0;
}