/*
    Q. Given a number N reverse the number and print it.
*/

import java.util.Scanner;

class J_2_Reverse_the_number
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
        J_2_Reverse_the_number ob = new J_2_Reverse_the_number();

        System.out.println("Enter the number : ");
        a = sc.nextInt();


        System.out.println("Reverse of " + a + " is : " + ob.reverse(a));
        
        sc.close();
    }
}