/*
 *      E 
 *      D E 
 *      C D E 
 *      B C D E 
 *      A B C D E 
 */


import java.util.Scanner;

public class J_Pattern18 
{
    public static void pattern17(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            char ch = 'A';
            int a = (int) ch + (n-i);
            ch = (char)a;

            for(int j = 1; j <= i; j++)
            {
                System.out.print(ch + " ");
                ch++;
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
        pattern17(n);
        in.close();
    }
}
