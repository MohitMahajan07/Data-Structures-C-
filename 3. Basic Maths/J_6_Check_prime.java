/*
    Q. Given a number, check whether it is prime or not. 
       A prime number is a natural number that is only divisible by 1 and by itself.
*/

import java.util.Scanner;

public class J_6_Check_prime 
{
    public void checkPrime(int n)
    {
        int c = 0;

        for(int i = 1; i <= Math.sqrt(n); i++)
        {
            if(n % i == 0)
            {
               c++;

                if((n/i) != i)
                {
                    c++;
                }
            }
        }
        if(c == 2)
        {
            System.out.println(n + " is a Prime Number.");
        }
        else
        {
            System.out.println(n + " is not a Prime Number.");
        }
    }

    public static void main(String[] args) 
    {
        int a;
        Scanner sc = new Scanner(System.in);
        J_6_Check_prime ob = new J_6_Check_prime();

        System.out.println("Enter the number : ");
        a = sc.nextInt();

        ob.checkPrime(a);
        
        sc.close();
    }
}
