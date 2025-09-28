/*
 *       1 
 *       2 3 
 *       4 5 6 
 *       7 8 9 10  
 *       11 12 13 14 15
 */

import java.util.Scanner;

public class J_Pattern13 
{
    public static void pattern13(int n)
    {
        int a = 1;
        for(int i = 1; i <= n; i++)
        {
            for(int j = i; j >= 1; j--)
            {
                System.out.print(a + " ");
                a++;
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
        pattern13(n);
        in.close();
    }
}
