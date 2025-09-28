/*
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 */


import java.util.Scanner;

public class J_Pattern1 
{
    public static void pattern1(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= n; j++)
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
        pattern1(n);
        in.close();
    }
}
