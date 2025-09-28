import java.util.Scanner;

public class J_6_Sum_of_n_digits 
{
    public int sum(int n)
    {
        if(n == 0)
        {
            return 0;
        }

        return (n + sum(n-1));
    }
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_6_Sum_of_n_digits ob = new J_6_Sum_of_n_digits();

        System.out.print("Enter the number : ");
        int a = in.nextInt();

        System.out.println("Sum of 1 to " + a + " is " + ob.sum(a));

        in.close();
    }
}
