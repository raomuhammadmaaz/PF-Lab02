#include<stdio.h>
int main()
{
int tea_qty = 3;
float tea_price = 60.00;
int samosa_qty = 4;
float samosa_price = 40.50;
int roll_qty = 2;
float roll_price = 120.00;
float tea_subtotal = tea_qty * tea_price;
float samosa_subtotal = samosa_qty * samosa_price;
float roll_subtotal = roll_qty * roll_price;
float subtotal = tea_subtotal + samosa_subtotal + roll_subtotal;
float gst = subtotal * 0.16;
float grand_total = subtotal + gst;
printf("================== FAST CAFETERIA RECEIPT ==================\n");

printf("Item\t\tQty\tUnit Price (PKR)\tSubtotal (PKR)\n");

printf("------------------------------------------------------------\n");

printf("Tea\t\t%d\t%.2f\t\t\t%.2f\n",tea_qty, tea_price, tea_subtotal);
printf("Samosa\t\t%d\t%.2f\t\t\t%.2f\n",samosa_qty, samosa_price, samosa_subtotal);
printf("Chicken Roll\t%d\t%.2f\t\t\t%.2f\n",roll_qty, roll_price, roll_subtotal);

printf("------------------------------------------------------------\n");

printf("Subtotal: PKR %.2f\n", subtotal);
printf("GST (16%%): PKR %.2f\n", gst);

printf("------------------------------------------------------------\n");

printf("Grand Total: PKR %.2f\n", grand_total);

printf("================ THANK YOU FOR YOUR VISIT =================\n");

return 0;
}