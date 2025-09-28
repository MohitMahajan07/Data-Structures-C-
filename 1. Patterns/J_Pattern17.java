/*
 *              A
 *            A B A 
 *          A B C B A 
 *        A B C D C B A 
 *      A B C D E D C B A 
 */


import java.util.Scanner;

public class J_Pattern17 
{
    public static void pattern17(int n)
    {
        for(int i = 1; i <= n; i++)
        {
            char ch = 'A';
            // Spaces 

            for(int j = 1; j <= (n-i); j++)
            {
                System.out.print("  ");
            }

            // Alphabets 

            for(int j = 1; j <= (2*i-1); j++)
            {
                System.out.print(ch + " ");
                ch = (j <= (2*i + 1) / 2) ? ++ch : --ch;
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
