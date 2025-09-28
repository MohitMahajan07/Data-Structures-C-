/*
    Q. Given a number check if it is a palindrome.
*/

import java.util.Scanner;

public class J_3_Check_palindrome 
{
    public int reverse(int n)
    {
        int rn = 0, ld = 0;

        while(n != 0)
        {
            ld = n % 10;
            n = n / 10;
            rn = (rn * 10) + ld;
        }
    
        return rn;
    }
    public static void main(String args[])
    {
        int a;
    
        Scanner sc = new Scanner(System.in);
        J_3_Check_palindrome ob = new J_3_Check_palindrome();

        System.out.println("Enter the number : ");
        a = sc.nextInt();

        if(a == ob.reverse(a))
        {
            System.out.println(a + " is a palindrome.");
        }
        else
        {
            System.out.println(a + " is not a palindrome.");
        }
        
        sc.close();
    }
}
