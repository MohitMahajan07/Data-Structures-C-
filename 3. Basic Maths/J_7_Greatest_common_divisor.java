/*
    Q. Find the gcd (Greatest Common Divisor) / HCF of two numbers.
*/

import java.util.Scanner;

public class J_7_Greatest_common_divisor 
{
    public int findGCD(int n, int m)
    {
        while(n > 0 && m > 0)
        {
            if (n > m) 
            {
                n = n % m;
            }
            else
            {
                m = m % n;
            }
        }

        if(n == 0) return m;
        else return n;
    }

    public static void main(String[] args) 
    {
        int a, b;
        Scanner in = new Scanner(System.in);
        J_7_Greatest_common_divisor ob = new J_7_Greatest_common_divisor();

        System.out.println("Enter first number : ");
        a = in.nextInt();
        System.out.println("Enter second number : ");
        b = in.nextInt();
        
        System.out.println("HCF of "+ a + " and " + b + " is : " + ob.findGCD(a, b));
    }
}
