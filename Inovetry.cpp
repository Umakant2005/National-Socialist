//Programer - Umakant 
//Date - 19/2/26
//Project Name - Invotry /system Version====> 1.0
// Start Date - 19/2/26
#include<iostream>
using namespace std;

struct newTransaction
{
   char iteam[20];
   float rate;
   int quantity; 
}t1;
void tital();
void menu();
void line();
void body();
int main()
{   
    system("cls");
   /* tital();
    string adMin;
    int passWord;
    cout<<"ADMIN:";
    cin>>adMin;
    do{
        if(adMin=="admin")
        {
            menu();
            exit(0);
        }

        else{
                cout<<"\n\nWrong USerName !!!!!";
            }
    cout<<"Do you want to try agin?\nType '123' ";
    cin>>passWord;
    main();
}while (0);
*/  body();

    return 0;
}
//FUNCTION FOR TITAL 
void tital()
{
  //TITAL
    line();
    cout<<"|| INOVETREY SYSTEM ||";
    line();
    cout<<"\n";
}
//FOLLOWING FUNCTION IS MADE FOR MENU DISPALY
void menu()
{   
    system("cls");
    tital();
    int input;
    cout<<"\n\n\t1.NEW TRANSACTION\n\n\t2.REPORT\n\n\t3.HELP\n\n\t4.ABOUT US\n\n\t5.QUIT";
    cout<<"\n\n\tENTER YOUR CHOICE:";
    cin>>input;
    switch (input)
    {
    case 1:
        body();
        break;
    
    default:
        cout<<"\n\nWRONG INPUT";
        break;
    }

}
//FOLLOWING FUNCTIONS MADE FOR DESIGN
void line()
{
   int b;
   for(b=0;b<=10;b++){
        cout<<"----";
    } 
}
void body()
{   //TITAL
    system("cls");
    tital();
    int a,b;
    //Purchese Body
    line();
    cout<<"\n |ITEM     |";
    cin>>t1.iteam;
    cout<<"\n |QUANTITY |";
    cin>>t1.quantity;
    cout<<"\n |RATE     |";
    cin>>t1.rate;
    
    line();
    cout<<"\n| ITEM | QUANTITY | RATE | TOTAL |\n";
    line();
    cout<<"\n|"<<t1.iteam<<"   |"<<t1.rate<<"      |"<<t1.quantity<<"       |"<<t1.rate*t1.quantity<<"      |\n";

    for(a=0;a<=10;a++){
    cout<<"|      |          |       |        |\n";
    }
    for(b=0;b<=10;b++){
        cout<<"----";
    }
    cout<<"\n|      |          |       |        |\n";
    for(a=0;a<=10;a++){
        cout<<"----";
    }
    cout<<"\n";
    
    line();
}
