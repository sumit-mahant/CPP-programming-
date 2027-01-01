#include <iostream>
#include <string>
using namespace std;
// class teacher{
       
   
    // string name;
    // string dept;
    // double salary ;
    //nonparameterized cunctructor 
    // teacher(){
    //     cout<<"this is the beganing\n ";
    // }
    // public:
    // teacher (string n,string d,double sal){//parameterized  conctroctur 
       
    //     name=n;
    //     dept=d;
    //     salary=sal;


    // }
    // string name;
    // srting dept;
    // double salary;
 
    // void deptChange(string newdebt){
    //     dept =newdebt;
    // }
    // //setter 
    // void setsalary(double s){
    //     salary =s;
    // }
    // //getter 
    // double getsalary(){
    //     return salary ;
    // }
//     void getinfo(){
//         cout<<"name-:\n",name;
//         cout<<"department-:\n",dept;
//         cout<<"salry =\n",salary;
//     }
// };
// int main(){
//      teacher t1("sumit","coputerscience",400000);
    //  t1.name="sumit mahant ";
    //  t1.dept="computer science ";
    //  t1.setsalary(400000);
    //  t1.salary=500000;
    //  teacher t2;
// cout<<t1.name<<endl;
// cout<<t1.dept<<endl;
// cout<<t1.getsalary()<<endl;
// t1.getinfo();
// cout<<t1.salary<<endl;
// }
// Example of a constructor 😊😊
// class student{
// public:
// string name;
// int age ;
// student(){
//     name="sumit";
//      age=21;
// }
// void display(){
//     cout<<"name="<<name<<endl;
//     cout<<"age="<<age<<endl;
// }

// };
// int main(){
//     student s1;
//     s1.display();
// }
// class student {
//     public:
//     string name;
//     int age;

//     student(string n,int a){
//         name=n;
//         age=a;
//     }
//     void display(){
//         cout<<name<<endl;
//         cout<<age<<endl;
//     }
// };
// int main(){
//     student s1("sumit",21);
//     s1.display();
    
// }
//USE OF THIS KEYWORDS⭐⭐
// class student {
//     public:
//     string name;
//     int age;

//     student(string name,int age){
//        this->name=name;
//         this->age=age;
//     }
//     void display(){
//         cout<<name<<endl;
//         cout<<age<<endl;
//     }

//     //copy conctructor 
//     student(student &orgObj){
//         cout<<"I am the boss";
//         name=orgObj.name;
//         age=orgObj.age;
//     }
// };
// int main(){
//     student s1("sumit",21);
//     student s2(s1);// default copy conctructor invoke 😁😁
//     s2.display();
//     s1.display();
    
// }
// class person{
// public:
//   string name;
//   int age;

//   person(string name,iint age){
//     this->name=name;
//     this->age=age;
//   }
// person(){
//   cout<<"parent conctructor"<<endl;
// }
// };
// class student: public person{
//     public:
//      student(){
//         cout<<"child class conc......"<<endl;
//      }
//      int rollNo;

    //  void getinfo(){
    //     cout<<"name="<<name<<endl;
    //     cout<<"age="<<age<<endl;
    //     cout<<"rollNumber="<<rollNo<<endl;

    //  }


// };
// class graduate :public student {
//     public:
//     string reserchArea;

//     void getinfo(){
//          cout<<"name="<<name<<endl;
//         cout<<"age="<<age<<endl;
//         cout<<"rollNumber="<<rollNo<<endl;
//         cout<<"reserchArea"<<reserchArea<<endl;


//     }

// };


// int main(){
//     graduate s1;
//     s1.name="lund ";
//     s1.age=21;
//     s1.rollNo=105;
//     s1.reserchArea="cse";

//     s1.getinfo();
// }
// class student {
//    public:
//    string name;
//    int rollNo;

// };
// class teacher {
//  public:
//  string subject ;
//  double salary;
// };
// class TA : public student , public teacher{
    
// };

// int main(){
// TA t1;
// t1.name="sumit mahant";
// t1.subject="computer science";

// cout<<t1.name<<endl;
// cout<<t1.subject<<endl;
// }
// class student{
//     public:
// string name;

// student (){
//     cout<<"nonparameterisesd conctructor";
// }
// student(string name){
//     cout<<"parameterized ";
//     this->name=name;
// }

// };
// int main(){
//     student s2;
//    student s1("tony stark");
// //    cout<<s1.name<<endl;

// }
//polymorphism 😁😁😁
//FUNCTION OVERLOADING 
// class print{
// public:
// void show(int x){
//     cout<<"interger="<<x<<endl;
// }
// void show(char ch){
//     cout<<"character="<<ch<<endl;
// }

// };
// int main(){
//  print p1;
//  p1.show('%');
//  p1.show(12);
// }
// class parent{
//     public:

//   void getinfo(){
//     cout<<"parent class\n";
//   }
//   virtual void hello(){
//     cout<<"hello from parent\n";
//   }

// };
// class child:public parent{
//   public:
//   void getinfo(){
//     cout<<"child class\n";
//   }
//  void hello(){
//     cout<<"hello from child\n";
//   }
// };
// int main(){
//     parent p1;
//     p1.hello();

//     p1.getinfo();
//   child c1;
//   c1.hello();
//   c1.getinfo();
// }
//inline function :::::
// inline int square(int x){
//   return x*x;
// }
// int main(){
//  int num=5;
//  cout<<"square="<<square(num);
// }
class student{
  public:
  int marks=25;
  void display(){
    cout<<"marks of the studnet="<<marks;
  }
};

int main(){
  student s1;
  s1.display();
}
// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     int marks = 95;

//     friend class Teacher;
// };

// class Teacher
// {
// public:
//     void display(Student s)
//     {
//         cout << "Marks = " << s.marks;
//     }
// };

// int main()
// {
//     Student s;
//     Teacher t;

//     t.display(s);

//     return 0;
// }