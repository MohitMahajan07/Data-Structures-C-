import java.util.HashMap;
import java.util.Scanner;

public class J_3_Map_N_hashing 
{
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        // Input of array

        int a;
        System.out.print("Enter the number of array elements : ");
        a = in.nextInt();
        int[] arr = new int[a];
        for(int i = 0; i < a; i++)
        {
            System.out.print("element " + i + " : ");
            arr[i] = in.nextInt();
        }

        // Hasing 

        HashMap<Integer, Integer> map = new HashMap<>();                 // limit a = 10^6
        for (int i = 0; i < a; i++)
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

        int q, number;
        System.out.print("Enter number of element to be fetched : ");
        q = in.nextInt(); 
        while(q > 0)
        {
            System.out.print("Enter Number : ");
            number = in.nextInt();
            System.out.println(number + " : "+ map.get(number));
            q--;
        }

        in.close();
    }
}
