#include <iostream>
using namespace std;
#include <string>
// int main(){
 //typecasting!!⭐
  
//  int d=a;
// float a;
//  cout<<a<<endl;// it give us garvage value !!
// //  int d=(int)a;
// int x=1;
// double ans=(double)x/y;//type casting !!
// cout<<ans<<endl;
// char ch='a';
 
// cout<<ch+1<<endl;
// cout<<x<<"\n";
// cout<<x<<"\n";
// cout<<x<<"\n";
// cout<<--x<<"\n";
// // cout<<x-y<<"\n";
// // cout<<x*y<<"\n";
// // cout<<x/y<<"\n";
// // cout<<x%y<<"\n";
// cout<<((20>30)&&(40>20))<<"\n";
// cout<<((20<30)||(40<20))<<"\n";
// cout<<((20<30)&&(40>20))<<"\n";
// int val;

// cout<<"enter a number=:";
// cin>>val;
// cout<<val<<endl;
// int a,b;
// cout<<"Enter two numbers-:";
// cin>>a>>b;


// cout<<a-b;
// string name;
// string name1;
// int age;
// // getline(cin,name);
// cout<<"Enter your age-:";
// getline(cin,age);
// cout<<"Enter your name-:";
//  getline(cin,name1);//from this you can use space //for long string 
// // cin>>name;//you can not use space 
// // cout<<"Enter your age-:";
// // cin>>age;
// cout<<"your name is "<<name1<<" & your age is "<<age<<endl;
// int n = 40;
// cout<<++n<<endl; 

//     return 0;
// string name;
// string name1;
// int age ;
// cout<<"Enter your age:-";
// cin>>age;
// cout<<"Enter your name:-";
// cin.ignore();//this is the method for clear \n form buffur!!!!
// getline(cin,name1);//this is alternate to do that.
// getline(cin,name);
// cout<<"your name is"<<name<<" your age is "<<age<<endl;
//use always \n over endl;
//escape sequence 
// cout<<"my name is \'sumit'\n"<<endl;
// cout<<"my name is \t mahant"<<endl;
// int a=10;
// int b=20;
// int tem;
// tem=a;
//  a=b;
// b=tem;





// cout<<"Enter Two numbers:-";
// cin>>a;
// cout<<"Enter second number:-";
// cin>>b;cout<<"Enter third number:-";
// cin>>c;
// cin>>a>>b;
// cout<<"value of a-:"<<a<<"\n"<<b;
// int age;
// cout<<"Enter your age ";
// cin>>age;
// if(age>=18){
//     cout<<"you can vote";
// }else{
//     cout<<"you can not vote";
// }
// int num;
// cout<<"Enter the number";
// cin>>num;
// if(num%2==0){
//     cout<<"the number is Even";
// }else{
//     cout<<"the number is odd";
// }
// int num=-12;
// if(num>0){
//     cout<<"positive. ";
// }else if (num<0){
//     cout<<"negative";
// }else{
//     cout<<("this is 0");
// }
// if(1900%4==0){
//     cout<<"yes";
// }else{
//     cout<<"no";
// }
//logic of leap year!!!!
// int year=1900;
// if(year%100==0){
//     if(year%400==0){
//         cout<<"this is the leap year";
//     }else{
//         cout<<"this is not a leap year ";
//     }
// }else if(year%4==0){
//     cout<<"this is a leap year";
// }else{
//     cout<<"this is not a leap year ";
// }
// int amt=10000;
// double dic=0,totalAmt=0;
// if(amt>=0&&amt<=5000)
//   dic=0;
// else if(amt>5000 && amt<=7000 )
// dic=0.05;
// else if(amt>7000 && amt<=9000)
//  dic=0.1;
// else{
//     dic=0.2;
// }
// totalAmt=amt-(amt*dic);
// cout<<"Bill="<<totalAmt;
//switch cases 😊😊
// int day=3;
 
// switch (day)
// {
// case 1:cout<<"monday\n";
    
//     break;
// case 2: cout<<"tuesday\n";
//   break;
// case 3: cout<<"wednesday\n";
//  break;
// case 4: cout<<"thusrsday\n";
//  break;

// case 5: cout<<"friday\n";
// default:
//     break;
// }
// char ch;
// cout<<"enter a character";
// cin>>ch;
// if(ch =='a'||ch=='u'|| ch =='i'||ch=='o'||ch=='e')
//   cout<<"the char is vowal";
// else
//  cout<<"the char is consonent";
//now same  question by Switch case!!
// char ch='t';
// switch (ch){

//     case 'a': cout<<"the char is vowal";
   
//           break;
//     case 'i':
//     cout<<"the char is vowal";
//     case 'e':
//     cout<<"the char is vowal";
//     case 'o':
//     cout<<"the char is vowal";
//     case 'u':
//     cout<<"the char is vowal";
//     default: cout<<"the char is consonent";
// } 
// int age=14;


// (age>=18)? cout<<"you can vote":cout<<"you can not vote";
// for(int i=10;i>=1;i--){
//     cout<<i<<"\n";
// }
//sum of n number;
// int n=10,sum=0;
// for(int i=1;i<=n;i++){
//     // sum=sum+i;
//     sum+=i;
// }
// cout<<"the sum is"<<sum;
// logic of factorial number !!!!
// int n=4,fact=1;
// for(int i=1;i<=n;i++){
//     // sum=sum+i;
//     fact*=i;
// }
// cout<<"the factorial is-:"<<fact;
// factor of a number;
// int n=4;int c=0;
// for(int i=1;i<=20;i++){
//     if(n%i==0){
//         // cout<<i<<endl;
//         c++;

//     }
// }
// if(c==2){
//     cout<<"prime";
// }else{
//     cout<<"not prime";
// }while loop !!!!
// int n=4,i=1;
// while (i<=n)
// {
//     cout<<i<<endl;
//     i++;
// }
// int n=125;int sum=0;
// while(n>0){
//     int lastd=n%10;
//     sum+=lastd;
//     n/=10;
// }
// cout<<"sum of the degits="<<sum;
// int i=1;
// do{
//     cout<<"hello world\n";// this loop give us atleast one value becoz it runs first then check condition⭐⭐⭐⭐⭐⭐!
// }while(i<=5);

// int i=10;
// do{
//     cout<<i<<endl;
//     i++;
// }while(i<5);

// }
//NESTED LOOP!!!!!!
// int n=5;
// for(int i=1;i<=5;i++){
// for(int j=5;j>=i;j--){
//     cout<<"* ";
// }cout<<"\n";
// }
// }
// void printHello();//function declearation!!
// // int sum(int a,int b);// parameter!!!
// int main(){
//     cout<<"what happend\n";
//     printHello();//function calling !!!!
//    int totel= sum(5,10);//arguments!!!
//    cout<<totel<<endl;
//int arr[5]={10,20,30,40,50};
//  arr[0]=10;
//  arr[1]=20;
//  arr[2]=30;
//  arr[3]=40;
//  arr[4]=50;
//  for(int i=0;i<=4;i++){ 
//     cout<<arr[i]<<endl;
//  }
// int n;
// cout<<"enter the length of the Array";
// cin>>n;
// int arr[n];
// cout<<"enter a"<<n<<"number of eliment of array-:";
// for(int i=0;i<=n;i++){
//     cin>>arr[i];
// }
// for(int i=0;i<=3;i++){
//     cout<<arr[i]<<"\t"  ;
// }
// int arr[]={1,2,3,4,5,6};//sum of the array
// int size=0;int sum=0;
// size=sizeof(arr)/sizeof(arr[0]);// size of an array👌👌👌👌
// cout<<size<<endl;
// for(int i=0;i<size;i++){
//     sum=sum+arr[i];
// }cout<<"sum of the array="<<sum;
// int arr[]={11,42,93,34,55,76};//max in an array 
//  int size=0;int max=arr[0];
//  size=sizeof(arr)/sizeof(arr[0]);//max in array👌👌👌👌
//  cout<<size<<endl;
//  for(int i=0;i<size;i++){
//   if(arr[i]>max){
//     max=arr[i];
//   } 
//  }cout<<"maximum in the array="<<max;

// int arr[6]={11,41,93,33,55,76};
// int count1=0,count2=0;
// for(int i=0;i<6;i++){
//     if(arr[i]%2==0){
//         count1++;
//     }else{
//         count2++;
//     }
// }cout<<"number of even number=;"<<count1<<"\nnumber of odd number="<<count2;






// }
// void printHello(){//function Defination!!
//     cout<<"hello sumit sir \n";
// }
// int sum(int a,int b){
//     return a+b;
// }
// class form{
//     public:
//     string name;
//     int age;

// };
// //  int main(){
// //     form obj1;
// //     obj1.name="sumit";
// //     obj1.age =20;
// //     cout<<obj1.name<<endl;
// // }

// int main(){
//     // int a;
// // cout<<"enter the number-:";
// // cin>>a;
// // cout<<a+10;
// // char alpha='a';
// // string name;
// // int age;
// // cout<<(int)alpha<<endl;
// // cout<<alpha+alpha;
// // cout<<"Enter your name-:";
// // getline(cin, name);
// // cout<<"enter your age";
// // cin>>age;
// // cout<<"my name is "<<name<<"my age is "<<age<<endl;
// // int a,b;
// // cout<<"enter the two number";
// // cin>>a,b;
// // cout<<"a= "<<a<<"b= "<<b;
// // cout<<" for loop work like this, ";
// // char a='b';
// // cout<<a+1;
// // for(int i=1;i<21;i++){
// //     cout<<i<<endl;
// // }
// int year=2028;
// if(year%100==0){
//   if(year%400==0){
//     cout<<"this is a leap year";
//   }
//   else{
//     cout<<"this is not a leap year";
//   }
// }
// else{
//     if(year%4==0){
//         cout<<"this is a leap year";
//     }
//     else{
//     cout<<"this is not a leap year";
// }}
// class ABC{
//     public:
//     int a;
//     int b;
//     int c;
//     ABC(){
//         cout<<"default constroctor"<<endl;

//     }
//     int add(int a,int b){
//         return a+b;
//     }
//     int add(int a,int b,int c){
//         return a+b+c;
//     }
//     // void display(){
//     //     cout<<(a+b+c);
//     // }
// };
// int main(){
//     ABC obj;
//     cout<<obj.add(2,3)<<endl;
//     cout<<obj.add(7,8,9);
    
// }
// class Student{
//     public:
//     //Attributes
//     int id;
//     int age;
//     string name;
//     int nos;
//     //Behaviour/method/Function!
//     void study()
//     {
//         cout<<this->name<<"studying"<<endl;
//     }
//     void sleep(){
//         cout<<this->name<<"sleeping"<<endl;
//     }
//     void bunk(){
//         cout<<this->name<<"bunking"<<endl;
//     }
// };
// int main(){
//     Student obj1;
//     obj1.name="sumit mahant";
//   cout<<obj1.name<<endl; 

// }

// class A{
//     protected:
//         int a;
//         int b;
//         void SetValue(){
//         this->a=a;
//         this->b=b;
//         }
// };
// class B: public A{
//     public:
//     void SetData(int a, int b)
//     {
//         SetData(a,b)
//     }
//     void show(){
//         SetData(a,b)
//     }
// };

//     int main(){

//         B b;
//         b.SetData(12,17);
//         b.show();

//     }
// class form{
//     public:

// string name;//data members || properties||attributes
// int age;
// int RollNumber;
// form(){//consturctor
//     cout<<"hello sumit\n";
// }
// void intialise(string n, int a,double b){//member function||behaviour
//     name=n;
//     age=a;
//     RollNumber=b;
// }
// void display(){
//     cout<<name<<"/ "<<age<<" /"<<RollNumber<<endl;
// }
// };


// int main (){
// form obj1;
// obj1.intialise("sumit",21,251770009);
// obj1.display();
// form obj2;
// obj2.intialise("aman",16,2322323);
// // obj1.display();
// obj2.display();
// form obj3;
// obj3.intialise("kanni",19,5555);
// obj3.display();
//ksjflsjfslf

// obj1.name="sumit mahant ";
// obj1.age=20;
// form obj2;
// obj2.name="Aman mahant  ";
// obj2.age=23;

// cout<<obj1.name<<""<<obj1.age<<endl<<obj1.RollNumber;
// cout<<obj2.name<<""<<obj2.age<<endl;
// }


