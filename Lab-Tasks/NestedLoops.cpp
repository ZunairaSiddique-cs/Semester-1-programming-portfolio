// #include <iostream>
// using namespace std;
// int main (){
//     int n, i, r;
//     cout<<"Enter the number of rows"<< endl;
//     cin >> n;
//     for (i=0; i<n; i++){
//         for (r=1; r<=n-i;r++){
// cout << r << "\t" ;
//         }
//         cout << endl;
//     }
//     return 0;
// }
// #include <iostream> 
// using namespace std;
// int main (){
//     int n,i, r, p;
//     cout<<"Enter the total amount of numbers "<< endl;
//     cin>>n;
//     for (i=1; i<= n; i++){
//         for (r=1; r<=10;r++){
//             p=r*i;
//             cout<< p << "\t" ;


//         }
//         cout << endl;
//     }
// return 0;
// }
// #include <iostream>
// using namespace std;
// int main(){

//     int n,s,i,j;
//     cout<<" Enter the number of rows"<< endl;
//     cin>>n;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if (i == 1 || i==n){
//                 cout<<"*" ;
//             }else if (j==1 || j==n)
//             cout <<"*";
//             else cout<<" ";
    
//         }
//         cout<<endl;
//     }
// return 0;
// }
// #include <iostream>
// using namespace std;
// int main(){
//      int n,x, i; 
//      long long fact =1;
//     cout<<" Enter the total amount of numbers "<< endl;
//     cin>>n;
//     for (i= 1;i<=n; i++){
//         x=i;
// while(x!=0){
//     fact = fact *x;
//     x--;
// }
// cout<<"Factorial of " <<i << " is "<<fact <<endl;
// fact =1;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main (){
//     int n,i, digit, reverse = 0;
//     for (i=100; i<= 200; i++){
// digit = i;
// reverse = 0;
// while (digit !=0){
//     reverse = (reverse * 10)+ (digit %10);
//     digit = digit / 10;
// }
// if (i == reverse ){
//     cout<< i << " ";
// }
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main (){
//     int i,n=0,cube =0, digit =0;
//     for (i=1; i<= 999; i++){
//         digit = i;
//         cube = 0;
//         n=0;
//         while (digit != 0){
//             n=(digit%10);
//             cube = cube + (n*n*n);
//             digit=digit/10;
//         }
//         if (i==cube){
//             cout << cube <<" ";
//         }
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main(){
//     int digit=0,i,n,sum=0;
//     cout<< " Enter the number "<< endl;
//     cin>>n;
//     sum=0;
//     i=1;
//     while(i<=n){
// digit =i;
//         while(digit!=0){
//             sum= sum + i+digit;
//             digit =0;
//            }
//         i++;


//     }
//     cout<< sum << endl;
//     return 0;
// }