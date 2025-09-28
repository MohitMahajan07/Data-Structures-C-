import java.util.Scanner;

public class J_3_Print_n_to_1 
{
    public void print(int i, int n)
    {
        if(i < 1)
            return;

        System.out.println(i);

        print(i-1, n);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_3_Print_n_to_1 ob = new J_3_Print_n_to_1();

        System.out.print("Enter iterations : "); 
        int n = in.nextInt();

        ob.print(n, n);

        in.close();
    }
}
