import java.util.*;

public class J_4_Merg_sort 
{
    void merg(int arr[], int low, int mid, int high)
    {
        int left = low;
        int right = mid+1;
        Vector <Integer> temp = new Vector<Integer>(high);

        while(left <= mid && right <= high)
        {
            if(arr[left] < arr[right])
            {
                temp.add(arr[left]);
                left++;
            }
            else
            {
                temp.add(arr[right]);
                right++; 
            }
        }

        while(left <= mid)
        {
            temp.add(arr[left]);
            left++;
        }

        while(right <= high)
        {
            temp.add(arr[right]);
            right++;
        }

        for(int a = low; a <= high; a++)
        {
            arr[a] = temp.get(a-low);
        }
    }

    void merg_sort(int arr[], int low, int high)
    {
        int mid = (low + high) / 2;

        if(low == high)
        {
            return;
        }

        merg_sort(arr, low, mid);
        merg_sort(arr, mid+1, high);

        merg(arr, low, mid, high);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_4_Merg_sort ob = new J_4_Merg_sort();

        System.out.print("Enter the number of elements of array : ");
        int n = in.nextInt();
        int[] arr = new int[n];
        for(int i = 0; i < n; i++)
        {
            System.out.print("Element " + i + " : "); 
            arr[i] = in.nextInt();
        }

        ob.merg_sort(arr, 0, (n-1));

        for(int i = 0; i < n; i++)
        {
            System.out.print(arr[i] + " ");
        } 
        in.close();
    }
}
