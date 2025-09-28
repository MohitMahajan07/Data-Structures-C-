/*
 *       1
 *       0 1
 *       1 0 1
 *       0 1 0 1
 *       1 0 1 0 1
 */


import java.util.Scanner;

public class J_Pattern11 
{
    public static void pattern11(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= i; j++)
            {
                String p = ((i+j)%2 == 0) ? "1 " : "0 ";
                System.out.print(p);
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
        pattern11(n);
        in.close();
    }
}