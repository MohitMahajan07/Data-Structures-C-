/*
 *      *                 * 
 *      * *             * * 
 *      * * *         * * * 
 *      * * * *     * * * * 
 *      * * * * * * * * * * 
 *      * * * *     * * * * 
 *      * * *         * * * 
 *      * *             * * 
 *      *                 * 
 */


import java.util.Scanner;

public class J_Pattern20 
{
    public static void pattern19(int n)
    {
        
        // UpperHalf

        for(int i = 1; i <= n; i++)
        {   
            // Stars

            for(int j = 1; j <= i; j++)
            {
                System.out.print("* ");
            }

            // Spaces 

            for(int j = 1; j <= (2*n - 2*i); j++)
            {
                System.out.print("  ");
            }

            // Stars
            
            for(int j = 1; j <= i; j++)
            {
                System.out.print("* ");
            }
            System.out.println();
        }
        
        // LowerHalf
    
        for(int i = 1; i < n; i++)
        {   
            // Stars
    
            for(int j = 0; j < (n-i); j++)
            {
                System.out.print("* ");
            }
    
            // Spaces 
    
            for(int j = 0; j < (2*i); j++)
            {
                System.out.print("  ");
            }
    
            // Stars
    
            for(int j = 0; j < (n-i); j++)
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
        pattern19(n);
        in.close();
    }
}
