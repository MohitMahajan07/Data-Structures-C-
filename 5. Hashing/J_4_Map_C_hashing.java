import java.util.HashMap;
import java.util.Scanner;

public class J_4_Map_C_hashing 
{
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        // Input of array

        String a;
        System.out.print("Enter word : ");
        a = in.nextLine();

        char[] arr = a.toCharArray();

        // Hasing 

        HashMap<Character, Integer> map = new HashMap<>();                 // limit a = 10^6
        for (int i = 0; i < a.length(); i++)
        {
            if (map.containsKey(arr[i]))
            {
                map.put(arr[i], map.get(arr[i]) + 1);
            }
            else
            {
                map.put(arr[i], 1);
            }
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
            System.out.println(ch + " : "+ map.get(ch));
            q--;
        }

        in.close();
    }
}
