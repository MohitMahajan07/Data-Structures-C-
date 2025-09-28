/*
 *       1                 1 
 *       1 2             2 1 
 *       1 2 3         3 2 1 
 *       1 2 3 4     4 3 2 1 
 *       1 2 3 4 5 5 4 3 2 1 
 */


import java.util.Scanner;

public class J_Pattern12
{
    public static void pattern12(int n)
    {
        for(int i = 1; i <= n; i++)
        {
        // Number 

        for(int j = 1; j <= i; j++)
        {
            System.out.print(j + " ");
        }

        // Spaces 

        for(int j = 1; j <= (2*n - 2*i); j++)
        {
            System.out.print("  ");
        }

        // Number 

        for(int j = i; j >= 1; j--)
        {
            System.out.print(j + " ");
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
        pattern12(n);
        in.close();
    }
}
