/*
 *       A B C D E 
 *       A B C D 
 *       A B C 
 *       A B 
 *       A
 */


import java.util.Scanner;

public class J_Pattern15 
{
    public static void pattern15(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(char ch = 'A'; ch <= 'A' + n - i; ch++)
            {
                System.out.print(ch + " ");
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
        pattern15(n);
        in.close();
    }
}
