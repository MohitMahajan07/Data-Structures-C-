/*
    Q. Given an integer N. Print the Fibonacci series up to the Nth term.
*/

import java.util.Scanner;

class J_10_Fabonaci_series
{
    int fabo(int n)
    {
        if(n <= 1) 
        {
            return n;
        }

        int last = fabo(n-1);
        int slast = fabo(n-2);

        return (last + slast);
    }

    public static void main(String[] args) 
    {
        int a;
        Scanner in = new Scanner(System.in);
        J_10_Fabonaci_series ob = new J_10_Fabonaci_series();

        System.out.print("Enter number : ");
        a = in.nextInt();
        
        System.out.print("Fabonaci Series : ");
        for(int i = 0; i <= a; i++)
        {
            System.out.print(ob.fabo(i) + " ");
        }
    }
}