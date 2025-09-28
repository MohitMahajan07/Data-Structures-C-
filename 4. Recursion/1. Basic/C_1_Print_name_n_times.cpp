 #include <bits/stdc++.h>
 using namespace std;
 
void print(int i, int n, string name)
{
   if(i > n)
      return;
   
   cout << i << ". " << name << endl;
   
   print(i+1, n, name);
}

int main()
{
   int a;
   string nam;
   cout << "Enter number of iterations : "; cin >> a;
   cout << "Enter name : "; cin >> nam;
   
   print(1, a, nam);
   
   return 0;
}