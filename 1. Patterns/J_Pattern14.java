/*
 *       A
 *       A B 
 *       A B C 
 *       A B C D 
 *       A B C D E 
 */


import java.util.Scanner;

public class J_Pattern14 
{
    public static void pattern14(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(char ch = 'A'; ch < 'A' + i; ch++)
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
        pattern14(n);
        in.close();
    }
}
