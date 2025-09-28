/*
    Q. Given a number, print all the divisors of the number.
       A divisor is a number that gives the remainder as zero when divided.
*/

import java.util.Scanner;

public class J_5_b_Print_divisors 
{
    public void divisor(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            if(n % i == 0)
            {
                System.out.print(i + " ");
            }
        }
    }
    public static void main(String[] args) 
    {
        int a;
        Scanner sc = new Scanner(System.in);
        J_5_b_Print_divisors ob = new J_5_b_Print_divisors();

        System.out.println("Enter the number : ");
        a = sc.nextInt();

        System.out.print("Factors of " + a + " are : ");
        ob.divisor(a);
        
        sc.close();
    }
}
