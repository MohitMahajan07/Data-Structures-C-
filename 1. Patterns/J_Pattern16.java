/*
 *       A
 *       B B 
 *       C C C 
 *       D D D D 
 *       E E E E E 
 */


import java.util.Scanner;

public class J_Pattern16 
{
    public static void pattern16(int n)
    {
        char ch = 'A';
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= i; j++)
            {
                System.out.print(ch + " ");
            }
            System.out.println();
            ch++;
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
        pattern16(n);
        in.close();
    }
}
