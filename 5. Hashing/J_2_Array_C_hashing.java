import java.util.Scanner;

public class J_2_Array_C_hashing 
{
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        // Input of array

        String a;
        System.out.print("Enter word : ");
        a = in.nextLine();

        char[] ac = a.toCharArray();
        
        // Hasing 

        int[] hash = new int[256];                 // limit a = 10^6
        for(int i = 0; i < a.length(); i++)
        {
            hash[ac[i]] += 1;
        }

        // Fetching 

        int q;
        char ch;
        System.out.print("Enter number of element to be fetched : ");
        q = in.nextInt(); 
        while(q > 0)
        {
            System.out.print("Enter Character : ");
            ch = in.next().charAt(0);
            System.out.println(ch + " : "+ hash[ch]);
            q--;
        }

        in.close();
    }
}
