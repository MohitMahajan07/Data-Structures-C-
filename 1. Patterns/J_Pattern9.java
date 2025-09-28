/*
 *              * 
 *            * * * 
 *          * * * * * 
 *        * * * * * * * 
 *      * * * * * * * * *
 *      * * * * * * * * *
 *        * * * * * * * 
 *          * * * * * 
 *            * * * 
 *              * 
 */


import java.util.Scanner;

public class J_Pattern9 
{
    public static void pattern8(int n)
    {
        // UpperHalf

        for(int i = 1; i <= n; i++)
        {
            // Spaces 
            for(int j = 1; j <= (n-i); j++)
            {
                System.out.print("  ");
            }

            // Stars
            for(int j = 1; j <= (2*i-1); j++)
            {
                System.out.print("* ");
            }
            System.out.println();
        }

        // LowerHalf

        for(int i = 1; i <= n; i++)
        {
            // Spaces 
            for(int j = 1; j <= (i-1); j++)
            {
                System.out.print("  ");
            }

            // Stars
            for(int j = 1; j <= (2*n - 2*i + 1); j++)
            {
                System.out.print("* ");
            }
            System.out.println();
        }
    }
    public static void main(String args[])
    {
        int n;
        Scanner in = new Scanner(System.in);
        System.out.println("Input :-");
        n = in.nextInt();
        System.out.println("Output :-");
        System.out.println();
        pattern8(n);
        in.close();
    }
}
