// #include <iostream>
// using namespace std;
// int maiin(){
//     int a;
//     cout<<"enter any  number";
//     cin >>a;
//     if (a>0)
//     {
//         cout <<"number in postive";
//     }
//     return 0;

// }

// #include <iostream>
// using namespace std;
// int main(){
//     int a;
//     cout<<"enter any number";
//     cin>>a;

//     if(a% 2==0)
//     {
//         cout<<"number in even";
//     }
//     else{
//         cout<<"number in odd";
//     }
// }

// #include  <iostream>
// using namespace std;
// int main(){

// }

// #include <iostream>
// using namespace std;

// int main() {
//     char ch;
//     cout << "Enter a character: ";
//     cin >> ch;

//     char lower = tolower(ch);

//     if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
//         cout << ch << " is a vowel." << endl;
//     } else {
//         cout << ch << " is not a vowel." << endl;
//     }

//     return 0


// #include <iostream>
// using namespace std;

// int main(){
//     int a =5;
//     int b = 5;



//     cout <<"multiple of "<<a <<"&"<<b<<"="<<a*b;
//     cout <<"addition of "<<a<<"&"<< b<< "="<<a+b;
//     cout <<"subtraction of" <<a<<"&"<<b<<"="<<a-b;
//     return 0;


// include <iostream>
// using namespace std;

// int main() {
//     int age;

//     cout << "Enter your age: ";
//     cin >> age;


//     if (age >= 18) {
//         cout << "You are eligible to vote." << endl;
//     } else {
//         cout << "You are not eligible to vote." << endl;
//     }

//     return 0;

// #include <iostream>
// using namespace std;

// int main() {
//     int year;
//     cout << "Enter a year: ";
//     cin >> year;


//     if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
//         cout << year << " is a Leap Year." << endl;
//     } else {
//         cout << year << " is not a Leap Year." << endl;
//     }

//     return 0;


//     #include <iostream>
// using namespace std;

// int main ()
// {
//     int num, square, cube ;
//     cout<< "enter a number: ";
//     cin>>num;


//     square=num*num;
//     cube=num*num*num;

//     cout << "Square of " << num << " is: " << square << endl;
//     cout << "Cube of " << num << " is: " << cube << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int choice;
//     double celsius, fahrenheit ;
//     cout << "Temperature Conversion Program\n";
//     cout << "1. Celsius to Fahrenheit\n";
//     cout << "2. Fahrenheit to Celsius\n";
//     cout << "Enter your choice (1 or 2): ";
//     cin >> choice;

//     if (choice == 1) {
//         cout << "Enter temperature in Celsius: ";
//         cin >> celsius;
//         fahrenheit = (celsius * 9.0 / 5.0) + 32;
//         cout << "Temperature in Fahrenheit: " << fahrenheit << " °F" << endl;
//     } 
//     else if (choice == 2) {
//         cout << "Enter temperature in Fahrenheit: ";
//         cin >> fahrenheit;
//         celsius = (fahrenheit - 32) * 5.0 / 9.0;
//         cout << "Temperature in Celsius: " << celsius << " °C" << endl;
//     } 
//     else {
//         cout << "Invalid choice!" << endl;
//     }

//     return 0;

// }
// #include <iostream>
// #include<cmath>
// using namespace std;

// int main(){

//    double principle,time,rate,simpleinterest,compoundinterest;
   
//    cout<<"enter principle amount:";
//    cin>>principle;

//    cout<<"enter rate of interest(% per year;)";
//    cin>>rate;

//    cout<<"enter time (in years):";
//    cin>>time;


//    simpleinterest = (principle * rate * time) / 100.0;

//    compoundinterest = principle * (pow((1 + rate / 100.0), time)) - principle;


//    cout<<"\nsimpleinterest=" <<simpleinterest;
//    cout<<"\ncompoundinterest="<<compoundinterest;

//    return 0;
// }

