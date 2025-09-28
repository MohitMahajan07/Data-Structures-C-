/*
 *      1  
 *      2 2 
 *      3 3 3 
 *      4 4 4 4 
 *      5 5 5 5 5 
 */


import java.util.Scanner;

public class J_Pattern4 
{
    public static void pattern4(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= i; j++)
            {
                System.out.print(i + " ");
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
        pattern4(n);
        in.close();
    }
}
