import java.util.Scanner;

public class J_9_Check_palindrome 
{
    public boolean checkPalindrome(int i, int n, String wrd)
    {
        char[] a = wrd.toCharArray();

        if(i >= n/2)
            return true;
        
        if(a[i] != a[n-i-1])
        {
          return false;
        }
        return checkPalindrome(i+1, n, wrd);
    }

    public static void main(String[] args)
    {
        Scanner in = new Scanner(System.in);
        J_9_Check_palindrome ob = new J_9_Check_palindrome();

        String word;
        
        System.out.print("Enter a word : ");
        word = in.next();

        if(ob.checkPalindrome(0, word.length(), word))
        {
            System.out.println(word + " is a palindrome.");
        }
        else 
        {
            System.out.println(word + " is not a palindrome.");
        }
    }
}
