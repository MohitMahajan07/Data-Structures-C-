import java.util.Scanner;

public class J_7_Factorial 
{
    public int factorial(int n)
    {
        if(n == 0)
        {
            return 1;
        }

        return (n * factorial(n-1));
    }
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_7_Factorial ob = new J_7_Factorial();

        System.out.print("Enter the number : ");
        int a = in.nextInt();

        System.out.println("Sum of 1 to " + a + " is " + ob.factorial(a));

        in.close();
    }
}
