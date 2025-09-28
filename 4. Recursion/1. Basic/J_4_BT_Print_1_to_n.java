import java.util.Scanner;

public class J_4_BT_Print_1_to_n 
{
    public void print(int i, int n)
    {
        if(i < 1)
            return;

        print(i-1, n);
            
        System.out.println(i);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_4_BT_Print_1_to_n ob = new J_4_BT_Print_1_to_n();

        System.out.print("Enter iterations : "); 
        int n = in.nextInt();

        ob.print(n, n);

        in.close();
    }    
}
