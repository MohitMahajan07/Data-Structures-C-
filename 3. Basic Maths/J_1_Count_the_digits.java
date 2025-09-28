/*
    Q. Given an integer N, write a program to count the number of digits in N.
*/

import java.util.Scanner;

class J_1_Count_the_digits
{
    public int countDigit(int n)
    {
        int counter = 0;

        while(n != 0)
        {
            n = n / 10;
            counter++;
        }
        return counter;
    }
    public static void main(String args[])
    {
        int a;
    
        Scanner sc = new Scanner(System.in);
        J_1_Count_the_digits ob = new J_1_Count_the_digits();

        System.out.println("Enter the number : ");
        a = sc.nextInt();


        System.out.println(a + " has '" + ob.countDigit(a) + "' digits.");
        
        sc.close();
    }
}