/*
    Q. Given a number, check if it is Armstrong Number or Not.
        Armstrong number is :
        371 = cube(3) + cube(7) + cube(1) = 371
*/

import java.util.Scanner;

public class J_4_Armstrong_number 
{
    int cubeSum(int n)
    {
        int sum = 0, ld = 0;

        while(n != 0)
        {
            ld = n % 10;
            n = n / 10;
            sum = sum + (ld*ld*ld);
        }

        return sum;
    }
    public static void main(String args[])
    {
        int a;
    
        Scanner sc = new Scanner(System.in);
        J_4_Armstrong_number  ob = new J_4_Armstrong_number ();

        System.out.println("Enter the number : ");
        a = sc.nextInt();

        if(a == ob.cubeSum(a))
        {
            System.out.println(a + " is an Amstrong Number.");
        }
        else
        {
            System.out.println(a + " is not an Amstrong Number.");
        }
        
        sc.close();
    }
}
