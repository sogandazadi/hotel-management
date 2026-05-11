#include<iostream>
#include<cstring>
#include <fstream>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include<conio.h>
using namespace std;
void menu();
void Login();
void increase_salary();
void edit_employee();
void rent_discount();
void list_of_employees();
void add_room();
void travelers_booking();
void create_an_account();
void add_resident();
void writehoteldateinfile();
void cancel_request();
void writeroomdateinfile();
void readroomdatefromfile();
void writeresidentdateinfile();
void writeehmdateinfile();
void readresidentdatefromfile();
void readhmdatefromfile();//hm means hotel manager
void writeemployeedateinfile();
void reademployeedatefromfile();
void add_employee();
void writedateinfile();
void readdatefromfile();
void delete_resident();
void reserve_room();
void employee_menu();
void list_of_rooms1();
void list_of_rooms();
void list_of_resident();
void booking_Requests();
void resident_increase();
void edit_hm_information();
void hotel_manager_login();
void checkout();
void delete_room();
void resident_menu();
void hotel_manager_login();
void employee_login();
void edit_resident();
void writeresidentdateinfile();
void reservation_tracking();
void resident_login();
void delete_employee();
void CanAfTeam();//create an account for employee
void hotel_manager_menu();
void Exit();
void hotel_residents();//list of all hhotel residents
void list_of_request();
void edit_room();
int i,v,l,k,roomcount=0,residentcount=0,employeecount=0;
int number1[50];
int number2[50];
int number3[50];
int number4[50];
int number5[1];
struct hotel_manager
{
    string name="Sogand";
    string last_name="Azadi";
    string birthday="1382/03/24";
    string password;
    string username;
};
hotel_manager hm;
struct employee
{
    int id;
    string name;
    string last_name;
    string password;
    string username;
    string birthday;
    string role;
    string salary;
};
employee em[50];
struct property
{
    bool heating_system;
    bool cooling_system;
    bool wc;
    bool tv;
    bool bathroom;
};
property py[50];
struct resident
{
    int id;
    string name;
    string last_name;
    string username;
    string password;
    string phone_number;
    long int account_balance;
    string request_box;
};
resident rt[50];
struct room
{
    int number;//number of room
    int bed;//number of rooms bed
    string Description;//Description of rooms
    bool situation;
    long int rent;//The amount of rent per night
    long int discout='0';//discount percent
    property py[50];
    resident rt[50];
    long long int tracking_code;
};
room rm[50];
struct reservation
{
	room rm[50];
	int days_requested;//Number of days requested
	string situation;
};
reservation rn[50];
struct hotel
{
    string name={"Esteghlal"};
    string phone_number={"06133917506"};
    string location={"Kianpars_Thirteenth Street"};
    employee em[50];
    room rm[50];
};
hotel ht;
int main()
{
	system("color 0f");
    readroomdatefromfile();
    readresidentdatefromfile();
    readhmdatefromfile();//hm means hotel manager
    reademployeedatefromfile();
    menu(); 
}
void menu()
{
    int select;
    cout<<endl<<endl<<endl<<endl;
    cout<<"                                          * Welcome to Esteghlal Hotel *"<<endl<<endl<<endl;
    cout<<"                                    ____________________________________________"<<endl<<"                                    |                                           |"<<endl<<"                                    |             [1] : Login                   |"<<endl<<"                                    |                                           |"<<endl<<"                                    |";
    cout<<"___________________________________________|"<<endl<<"                                    |                                           |"<<endl<<"                                    |             [2] : Create Account          |"<<endl<<"                                    |                                           |"<<endl<<"                                    |";
    cout<<"___________________________________________|"<<endl<<"                                    |                                           |"<<endl<<"                                    |             [3] : Exit                    |"<<endl<<"                                    |                                           |"<<endl<<"                                    |"<<"___________________________________________|"<<endl;
    cout<<endl<<"                                     ";
	cin>>select;
    switch (select)
    {
    case 1:
    {
        system("cls");
        Login();
        break;
    }
    case 2:
    {
        system("cls");
        create_an_account();
        break;
    }
    case 3:
    {
        system("cls");
        Exit();
        break;
    }
    default :
    {
        system("cls");
        cout<< "  please enter carefully "<<endl<<endl;
        menu();

    }
    }
}

void Login()
{
    int number;
    cout<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   select your role                      |"<<endl<<"                            |                                                         |"<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   [ 1 ] : hotel manager                 |"<<endl<<"                            |                                                         |"<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   [ 2 ] : employee                      |"<<endl<<"                            |                                                         |"<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   [ 3 ] : resident                      |"<<endl<<"                            |                                                         |"<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   [ 4 ] : back                          |"<<endl<<"                            |                                                         |"<<endl;
    cout<<"                            -----------------------------------------------------------"<<endl<<"                            |                                                         |"<<endl<<"                            |                   [ 5 ] : exit                          |"<<endl<<"                            |                                                         |"<<endl<<"                            -----------------------------------------------------------"<<endl;;
    cout<<"                              ";
	cin>>number;
    switch (number)
    {
    case 1:
    {
        system("cls");
        hotel_manager_login();
        break;
    }
    case 2:
    {
        system("cls");
        employee_login();
        break;
    }
    case 3:
    {
        system("cls");
        resident_login();
        break;
    }
    case 4:
    {
        system("cls");
        menu();
        break;
    }
    case 5:
    {
        system("cls");
        Exit();
    }
    default :
    {
        system("cls");
        cout<<"\a Please Enter a correct number"<<endl;
        Login();
    }
    }
}
void Exit()
{
	writehoteldateinfile();
    writeroomdateinfile();
    writeresidentdateinfile();
    writeehmdateinfile();
    writeemployeedateinfile();
    system("cls");
    exit(0);
}
void hotel_manager_login()
{
	char number;
    string username,password;
    hm.password="sogand";
    hm.username="sogand_ai";
    hm.name="Sogand";
    hm.last_name="Azadi";
    hm.birthday="1382/03/24";
    int t=0;
    cout<<"\n\n  Username : ";
    cin>>username;
    cout<<"\n  Password : ";
    cin>>password;
    t++;
    int d=3-t;
    if(username== hm.username && password == hm.password)
    {
        cout<<"\nLogin Successful!"<<endl;
        system("cls");
        hotel_manager_menu();
    }
    else
    {
        if(t<3)
        {
            cout<<endl<<"  Warning!!!!!!!!!!!!!"<<"Enter carefully because you have only "<<d<<" another choises"<<endl<<endl;
            cout<<"  If you want to go back enter 1 else enter another thing";
            cin>>number;
            cout<<endl;
            if(number=='1')
            Login();
            else
           {
            hotel_manager_login();
           }
        }
        else
        {
        	Exit();
		}
}
}
void hotel_manager_menu()
{
    int choose;
    cout<<endl<<"                                       *welcome dear sogand*           "<<endl;
	cout<<endl<<"                                       Please choose a number :      "<<endl<<endl;
    cout<<" [ 1  ] : List of employees                                                [ 2  ] : Edit employees information"<<endl<<endl;
	cout<<" [ 3  ] : Delete employee                                                  [ 4  ] : List of empty and full rooms "<<endl<<endl;
    cout<<" [ 5  ] : Edit my infomation                                               [ 6  ] : List of hotel residents "<<endl<<endl;
	cout<<" [ 7  ] : Add employee                                                     [ 8  ] : Apply a discount on rooms rent  "<<endl<<endl;
    cout<<" [ 9  ] : Edit room                                                        [ 10 ] : Requests for reservation    "<<endl<<endl;
	cout<<" [ 11 ] : Add room                                                         [ 12 ] : Reserve a room for travelers "<<endl<<endl;
	cout<<" [ 13 ] : Delete room                                                      [ 14 ] : Increase residents account balance "<<endl<<endl;
    cout<<" [ 15 ] : Edit resident                                                    [ 16 ] : Add resident "<<endl<<endl;
	cout<<" [ 17 ] : Delete resident                                                  [ 18 ] : Increase employees' salaries"<<endl<<endl;
    cout<<" [ 19 ] : Checkout                                                         [ 20 ] : Logout"<<endl<<endl;
	cout<<" [ 21 ] : Exit"<<endl<<endl;
    cin>>choose;
    switch (choose)
    {
    case 1:
    {
        system("cls");
        list_of_employees();
        break;
    }
    case 3:
    {
        system("cls");
        delete_employee();
        break;
    }
    case 7:
    {
        system("cls");
        add_employee();
        break;
    }
    case 18:
    {
        system("cls");
        increase_salary();//Increase employees' salaries
        break;
    }
    case 9:
    {
        system("cls");
        edit_room();
        break;
    }
    case 11:
    {
        system("cls");
        add_room();
        break;
    }
    case 13:
    {
    	system("cls");
    	delete_room();
    	break;
	}
	case 19:
    {
        system("cls");
        checkout();
        break;
    }
    case 4:
    {
        system("cls");
        list_of_rooms();
        break;
    }
    case 6:
    {
        system("cls");
        list_of_resident();
        break;
    }
    case 8:
    {
        system("cls");
        rent_discount();
        break;
    }
    case 15:
    {
        system("cls");
        edit_resident();
        break;
    }
    case 16:
    {
        system("cls");
        add_resident();
        break;
    }
    case 17:
    {
        system("cls");
        delete_resident();
        break;
    }
    case 10:
    {
        system("cls");
        booking_Requests();
        break;
    }
    case 12:
    {
    	system("cls");
    	reserve_room();
    	break;
	}
	case 14:
    {
        system("cls");
        resident_increase();//increase her/his account ballance
        break;
    }
    case 5:
    {
        system("cls");
        edit_hm_information();//edit hotel manager information
        break;
    }
    case 2:
    {
        system("cls");
        edit_employee();
        break;
    }
    case 20:
    {
    	system("cls");
        Login();
    }
    case 21:
    {
    	system("cls");
    	Exit();
	}
    default :
    {
        cout<<" Wrong....";
        system("cls");
        hotel_manager_menu();
    }
    }
}
void create_an_account()
{
    char plan;
    string phone_numb, username, password;
    static int i = 1;

    if (i >= 51) {
        cout << endl << "    Maximum number of accounts reached. Cannot add more." << endl;
        menu(); 
        return; 
    }

    cout << endl << endl << endl << "    Name : ";
    cin >> rt[i].name;
    cout << endl << "    Last name : ";
    cin >> rt[i].last_name;

    bool username_is_unique = false;
    while (!username_is_unique)
    {
        cout << endl << "    Username : ";
        cin >> username;

        username_is_unique = true; 
        for (int y = 1; y < i; y++)
        {
            if (username == rt[y].username)
            {
                cout << endl << "    This username is already taken!!!! please try another one";
                username_is_unique = false; 
                break; 
            }
        }
    }
    rt[i].username = username; 

    int password_letter_count = 0;
    while (true) 
    {
        cout << endl << "    Password : ";
        cin >> password;
        password_letter_count = 0;
        int password_length = password.length();

        for (int n = 0; n < password_length; n++)
        {
            if ((password[n] >= 'a' && password[n] <= 'z') || (password[n] >= 'A' && password[n] <= 'Z'))
            {
                password_letter_count++;
            }
        }

        if (password_letter_count >= 6)
        {
            rt[i].password = password; 
            break; 
        }
        else
        {
            cout << endl << "    Your password should have at least 6 alphabetic characters!!! please enter carefully";
        }
    }

    cout << endl << "    Account balance : ";
    cin >> rt[i].account_balance;
    cout << endl << "    Phone number (last 9 digits, without 09) : ";
    cin >> phone_numb;

    while (phone_numb.length() != 9)
    {
        cout << endl << "    Please enter exactly 9 digits for the phone number : ";
        cin >> phone_numb;
    }

    string arr = "09";
    rt[i].phone_number = arr + phone_numb;
    cout << endl << "    Resident number : " << i << endl;
    rt[i].id = i;
    cout << endl;

    residentcount++;
    i++; 

    cout << "    If you want to go back press 1 , continue adding press another thing : ";
    cin >> plan;
    if (plan == '1')
    {
        system("cls");
        menu();
    }
    else
    {
        system("cls");
        create_an_account(); 
    }
}

void add_employee()
{
    char number;
    string username, password;
    static int v = 1;

    if (v >= 51) {
        cout << endl << "    Maximum number of employees reached. Cannot add more." << endl;
        hotel_manager_menu();
        return;
    }

    cout << endl << endl << endl << "    Name : ";
    cin >> em[v].name;
    cout << endl << "    Last name : ";
    cin >> em[v].last_name;

    bool username_is_unique = false;
    while (!username_is_unique)
    {
        cout << endl << "    Username : ";
        cin >> username;

        username_is_unique = true;
        for (int y = 1; y < v; y++)
        {
            if (username == em[y].username)
            {
                cout << endl << "    This username is already taken!!!! please try another one";
                username_is_unique = false;
                break;
            }
        }
    }
    em[v].username = username;

    int password_letter_count = 0;
    while (true)
    {
        cout << endl << "    Password : ";
        cin >> password;
        password_letter_count = 0;
        int password_length = password.length();

        for (int n = 0; n < password_length; n++)
        {
            if ((password[n] >= 'a' && password[n] <= 'z') || (password[n] >= 'A' && password[n] <= 'Z'))
            {
                password_letter_count++;
            }
        }

        if (password_letter_count >= 6)
        {
            em[v].password = password;
            break;
        }
        else
        {
            cout << endl << "    Your password should have at least 6 alphabetic characters!!! please enter carefully";
        }
    }

    cout << endl << "    Birthday : Like *1373/06/19*     ";
    cin >> em[v].birthday;
    cout << endl << "    Role : ";
    cin >> em[v].role;
    cout << endl << "    Salary : ";
    cin >> em[v].salary;

    cout << endl << "    Employee number " << v;
    em[v].id = v;
    cout << endl << endl;

    v++;
    employeecount++;

    cout << "    If you want to go back press 1 , continue adding press another thing ";
    cin >> number;
    if (number == '1')
    {
        system("cls");
        hotel_manager_menu();
    }
    else
    {
        system("cls");
        add_employee();
    }
}

void add_resident()
{
   create_an_account();
}
void add_room()
{
	char number;
    int h;
    string sit;//situation
    string des;//description
    string b1="empty";
    string b2="full";
    string b3="yes";
    string b4="no";
    string res;
    static int l=1;
    while(l<51)
    {
    	cout<<endl<<endl<<endl<<"    Number of room : "<<l;
    	rm[l].number=l;
        cout<<endl<<endl<<"    Number of beds : ";
        cin>>rm[l].bed;
        cout<<endl<<"    Price per night : ";
        cin>>rm[l].rent;
        cout<<endl<<"    Discount percent : ";
        cin>>rm[l].discout;
        if(rm[l].discout>50)
        {
        	while(rm[l].discout>50)
        	{
        		cout<<endl<<"    Be carefull!!discount percent can not be more than 50";
        		cout<<endl<<endl<<"    Discount percent : ";
        		cin>>rm[l].discout;
			}
		}
        cout<<endl<<"    Description of room : ";
        getline(cin, des);
        rm[l].Description=des;
        cout<<endl<<"    *For the  5 bottom lines, if the room has it, write yes and if not, write no*"<<endl;
        cout<<endl<<"    Cooling system : ";
        cin>>res;
        if(res==b3)
        {
        	rm[l].py[l].cooling_system = true;
		}
		else if(res==b4)
		{
			rm[l].py[l].cooling_system=false; 
		}
		cout<<endl<<"    Heating system : ";
		cin>>res;
        if(res==b3)
        {
        	rm[l].py[l].heating_system = true;
		}
		else if(res==b4)
		{
			rm[l].py[l].heating_system=false; 
		}
		cout<<endl<<"    Wc : ";
		cin>>res;
        if(res==b3)
        {
        	rm[l].py[l].wc = true;
		}
		else if(res==b4)
		{
			rm[l].py[l].wc=false; 
		}
        cout<<endl<<"    Tv : ";
        cin>>res;
        if(res==b3)
        {
        	rm[l].py[l].tv = true;
		}
		else if(res==b4)
		{
			rm[l].py[l].tv=false; 
		}
		cout<<endl<<"    Bathroom : ";
		cin>>res;
        if(res==b3)
        {
        	rm[l].py[l].bathroom = true;
		}
		else if(res==b4)
		{
			rm[l].py[l].bathroom=false; 
		}
        cout<<endl<<"    Situation | empty or full | : ";
        cin>>sit;
        if(sit==b1)
        {
        	rm[l].situation = true;
		}
		else if(sit==b2)
		{
			rm[l].situation=false; 
		}
		if(rm[l].situation==false)
		{
			do
			{
			cout<<endl<<"    Name and Last name of residnet : ";
			cin>>rm[l].rt[i].name>>rm[l].rt[i].last_name;
			cout<<endl<<"    If there isnt another resident press 1 else press other numbers : ";
			cin>>h;
			}while(h!=1);
		}
        l++;
        roomcount++;
		cout<<endl<<"    If you want to go back press 1, continue adding press another thing ";
        cin>>number;
        if(number=='1')
        {
        	system("cls");
            hotel_manager_menu();
            break;
		}
        else
        {
        	system("cls");
        	continue;
        }
    }
}
void employee_login()
{
	char number;
    string username,password;
    cout<<endl<<endl<<endl;
    int t=0;
    cout<<endl<<"    Username : ";
    cin>>username;
    cout<<endl<<"    Password : ";
    cin>>password;
    t++;
    int d=3-t;
    for(v=1; v<51; v++)
    {
        if(username==em[v].username && password==em[v].password)
        {
        	cout<<endl<<"    Login Successful ";
        	cout<<endl<<endl<<"    Your number is : "<<v<<endl<<endl;
            employee_menu();
        }
    }
    for(v=1; v<51; v++)
    {
    	if(username!=em[v].username && password!=em[v].password)
        {
        if(t<3)
        {
            cout<<endl<<"    Warning!!!!!!!!!!!!!please enter carefully because you have only "<<d<<" another choises"<<endl<<endl;
            cout<<"    If you want to go back press 1 ,else press another thinng ";
            cin>>number;
            if(number=='number')
            Login();
            else
            {
            	system("cls");
            	employee_login();
			}
        }
        else
        {
        	Exit();
		}
        }
    }
}
void resident_login()
{
	char number;
	int i=0;
    string username,password;
    int t=0;
    cout<<endl<<endl<<endl<<"    Username : ";
    cin>>username;
    cout<<endl<<"    Password : ";
    cin>>password;
    t++;
    int d=3-t;
    for(i=1; i<51; i++)
    {
        if(username==rt[i].username && password==rt[i].password)
        {
        	cout<<endl<<"    Login Successful!"<<endl;
        	cout<<endl<<"    Your id is : "<<i<<endl<<endl;
            resident_menu();
        }
    }
    for(i=1; i<51; i++)
    if(username!=rt[i].username && password!=rt[i].password)
        if(t<3)
        {
            cout<<endl<<"    Warning!!! please enter carefully because you have only "<<d<<" another choises";
            cout<<endl<<endl<<"    If you want to go back press 1 else press another thing ";
            cin>>number;
            if(number=='1')
            Login();
        else
        {
            system("cls");
            resident_login();
		}
        }
    else
    {
        Exit();	
	}
}
void list_of_employees()
{
	char number;
	cout<<endl<<endl<<endl;
	for(int v=1;v<=employeecount;v++)
    {
    	cout<<"    "<<em[v].id<<"           &&           "<<em[v].name<<"                "<<em[v].last_name<<endl<<"    ___________________________________________________________________________"<<endl<<endl;
	}
	cout<<endl<<"    If you want to go back press 1 , exit press another thing ";
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
	}
	else
	{
		Exit();
	}
}
void list_of_rooms()
{
	char number;
	cout<<endl<<endl;
	for(int l=1;l<=roomcount;l++)
	{
		cout<<"    Number of room : "<<l<<endl<<"    Number of bed : "<<rm[l].bed<<endl<<"    Properties : "<<endl<<"    {"<<endl<<"    Heating system : "<<rm[l].py[l].heating_system<<endl;
		cout<<"    Cooling system : "<<rm[l].py[l].cooling_system<<endl<<"    Wc : "<<rm[l].py[l].wc<<endl<<"    Tv : "<<rm[l].py[l].tv<<endl<<"    Bathroom : "<<rm[l].py[l].bathroom<<endl<<"    }"<<endl;
		cout<<"    Description : "<<rm[l].Description<<endl<<"    Price per night : "<<rm[l].rent<<endl<<"    Situation ( empty or full ) : "<<rm[l].situation<<endl<<endl;
		cout<<"    ________________________________________"<<endl<<endl<<endl;
	}
	cout<<"    If you want to go back press 1 , exit press 2 and if you want to reserve room remember the number of it and press another thing ";
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
	}
	else if(number=='2')
	{
		Exit();
	}
	else
	{
		system("cls");
		reserve_room();
	}
}
void list_of_resident()
{
	char number;
	cout<<endl<<endl;
	for(i=1;i<=residentcount;i++)
	{
		cout<<endl<<"    ID : "<<rt[i].id<<endl<<"    Name : "<<rt[i].name<<endl<<"    Last name : "<<rt[i].last_name<<endl<<"    _____________________________________"<<endl;
	}
	cout<<endl<<endl<<"    For back press 1 , exit press another thing ";
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
    }
	else
	{
		Exit();
	}
}
void list_of_rooms1()//list of empty rooms 
{
	char number;
	cout<<endl<<endl;
	for(int l=1;l<51;l++)
	{
		if(rm[l].situation==true)
		{
			cout<<endl<<"    Number of room : "<<l<<endl<<"    Number of beds : "<<rm[l].bed<<endl<<"    Properties : "<<endl<<"    {"<<endl<<"    Heating system : "<<rm[l].py[l].heating_system<<endl;
		    cout<<"    Cooling system : "<<rm[l].py[l].cooling_system<<endl<<"    Wc : "<<rm[l].py[l].wc<<endl<<"    Tv : "<<rm[l].py[l].tv<<endl<<"    Bathroom : "<<rm[l].py[l].bathroom<<endl<<"    }"<<endl;
			cout<<"    Description : "<<rm[l].Description<<endl<<"    Price per night : "<<rm[l].rent<<endl<<endl;
			cout<<"    ________________________________________"<<endl;
		}
	}
	cout<<endl<<"    If you want to go back press 1 , exit press 2 and , reserve room remember the number of it and press another thing"<<endl;
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
	}
	else if(number=='2')
	{
		Exit();
	}
	else
	{
		system("cls");
		reserve_room();
	}
}
void reserve_room()
{
	long long int track;
	int d,y;
	cout<<endl<<endl;
	cout<<"    Resident ID : ";
	cin>>i;
	cout<<endl<<"    Enter the number of room that you want : ";
	cin>>l;
	if(rm[l].situation==true)
	{
		cout<<endl<<"    How long do you want to stay : ";
		cin>>d;
		cout<<endl<<"    How many people are you : ";
		cin>>y;
		for(int g=1;g<=y;g++)
		{
			cout<<endl<<"    Name : ";
			cin>>rt[i].name;
			cout<<endl<<"    Last name : ";
			cin>>rt[i].last_name;
			cout<<endl;
		}
		rt[i].account_balance=rt[i].account_balance-rm[l].rent;
		if(rt[i].account_balance<0)
		{
			cout<<endl<<"    You have not enough money to reserve this room!!!please consider it"<<endl<<endl;
		}
		track=(rand() % 999999) + 100000;        
        int c;
        for(c=1; c<51; c++)
        {
        while(track==rm[c].tracking_code)
        {
        	
        	track=(rand() % 999999) + 100000;
        	c=1;
        }
	    }
	    rm[l].tracking_code=track;
	    rt[i].request_box="request for room number : "+i;
		cout<<"    Your tracking code is : "<<rm[l].tracking_code<<endl<<endl;
	}
	else
	{
		cout<<endl<<"    This room is full or does not exist  "<<endl<<endl;
	    menu();
	}
	menu();
}
void delete_employee()
{
	char number;
	int v;
    cout<<endl<<endl;
    cout<<"    Enter ID to delete : ";
    cin>>v;
    if(v>employeecount)
    {
    	cout<<endl<<"    Element doesn't found in the Array!please enter carefully"<<endl;
    	cout<<endl<<"    If you want to go back press 1 , continue deleting press another thing ";
    	cin>>number;
        if(number=='1')
        {
        	system("cls");
            menu();
        }
        else
    	delete_employee();
	}
    else
    {
    	em[v].id=v;
    	em[v].name = "";
		em[v].last_name={" "};
		em[v].username={" "};
		em[v].password={" "};
		em[v].birthday={""};
		em[v].role={""};
		em[v].salary={""};
    	cout<<endl<<"    Element Deleted Successfully!";
        cout<<endl<<endl;
        hotel_manager_menu();
	}
}
void delete_room()
{
	char number;
	int i;
    cout<<endl<<endl<<"    Enter number to delete : ";
    cin>>i;
    if(i>roomcount)
    {
    	cout<<endl<<"    Element doesn't found in the Array!please enter carefully"<<endl;
    	cout<<endl<<"    If you want to go back press 1 , continue deleting press another thing";
    	cin>>number;
        if(number=='1')
        {
        	system("cls");
            menu();
        }
        else
    	delete_room();
	}
    else
    {
    	rm[i].number=i;
    	rm[i].bed={};
    	rm[i].Description="";
    	rm[i].situation={};
    	rm[i].rent={};
    	rm[i].discout={};
    	rm[i].py[i].bathroom={};
    	rm[i].py[i].wc={};
    	rm[i].py[i].tv={};
    	rm[i].py[i].heating_system={};
    	rm[i].py[i].cooling_system={};
    	rm[i].rt[i]={};
        cout<<endl<<"    Element Deleted Successfully!";
        cout<<endl<<endl;
        hotel_manager_menu();
	}
}
void delete_resident()
{
	char number;
	int i;
    cout<<endl<<endl<<"    Enter Element to Delete : ";
    cin>>i;
    if(i>residentcount)
    {
    	cout<<endl<<"    Element doesn't found in the Array!please enter carefully"<<endl;
    	cout<<endl<<"    If you want to continue press 1 else press another thing";
    	cin>>number;
        if(number=='1')
            delete_resident;
        else
        {
        	system("cls");
            menu();
        }
    	
    	delete_resident();
	}
    else
    {
    	rt[i].id=i;
    	rt[i].name="";
    	rt[i].last_name="";
    	rt[i].username="";
    	rt[i].password="";
    	rt[i].phone_number="";
    	rt[i].account_balance={};
    	rt[i].request_box="";
    	cout<<endl<<"    Element Deleted Successfully!";
        cout<<endl;
        menu();
	}
}
void edit_employee()
{
	char number1;
    int l,v;
    cout<<endl<<"Please enter her/his id : ";
    cin>>v;
    cout<<"what do you want to edit : "<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 1  ] : Birthday            _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 2  ] : Name                _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 3  ] : last name           _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 4  ] : password            _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 5  ] : username            _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 6  ] : ID                  _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 7  ] : role                _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 8  ] : salary              _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 9  ] : back                _"<<endl;
	cout<<"_______________________________________"<<endl<<"          [ 10 ] : exit                _"<<endl<<"_______________________________________"<<endl;
    cin>>number1;
    system("cls");
    switch (number1)
    {
    case '1':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].birthday;
        cout<<" Editing completed successfully "<<endl<<endl;
        menu();
    }
    case '2':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].name;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '3':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].last_name;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '4':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].password;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case 5:
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].username;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '6':
    {
        cout<<"Enter what you want to edit to : "<<endl;
        cin>>em[v].id;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '7':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].role;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '8':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>em[v].salary;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '9':
    {
    	system("cls");
    	hotel_manager_menu();
	}
	case '10':
	{
		system("cls");
	    Exit();	
	}	
    default :
    {
        system("cls");
        cout<<"wrong....";
        edit_employee();
    }
    }
    hotel_manager_menu();
}
void edit_hm_information()
{
	char number1;
    int l;
    cout<<"what do you want to edit : "<<endl<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 1 ] : Birthday            _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 2 ] : Name                _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 3 ] : last name           _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 4 ] : password            _"<<endl;
    cout<<"_______________________________________"<<endl<<"_         [ 5 ] : username            _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 6 ] : back                _"<<endl;
	cout<<"_______________________________________"<<endl<<"_         [ 7 ] : exit                _"<<endl<<"_______________________________________"<<endl;
    cin>>number1;
    system("cls");
    switch (number1)
    {
    case '1':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>hm.birthday;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '2':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>hm.name;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '3':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>hm.last_name;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '4':
    {
        cout<<"Enter what you want to edit to : "<<endl;
        cin>>hm.password;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '5':
    {
        cout<<"Enter what you want to edit to : "<<endl;
        cin>>hm.username;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '6':
    {
    	system("cls");
    	hotel_manager_menu();
	}
	case '7':
	{
		system("cls");
		Exit();
	}
    default :
    {
        system("cls");
        cout<<"wrong....";
        edit_hm_information();
    }
    }
    hotel_manager_menu();
}
void edit_resident()
{
	string password,phone_numb;
	char number1;
    int l,a,m,n,k;
    cout<<" enter your id : ";
    cin>>i;
    cout<<endl<<endl<<"what do you want to edit : "<<endl;
    cout<<"---------------------------------------"<<endl<<"-         [ 1 ] : phone number        -"<<endl;
    cout<<"---------------------------------------"<<endl<<"-         [ 2 ] : Name                -"<<endl;
    cout<<"---------------------------------------"<<endl<<"-         [ 3 ] : last name           -"<<endl;
    cout<<"---------------------------------------"<<endl<<"-         [ 4 ] : password            -"<<endl;
	cout<<"---------------------------------------"<<endl<<"-         [ 5 ] : request list        -"<<endl;
	cout<<"---------------------------------------"<<endl<<"-         [ 6 ] : back                -"<<endl;
	cout<<"---------------------------------------"<<endl<<"-         [ 7 ] : exit                -"<<endl<<"---------------------------------------"<<endl;
    cin>>number1;
    system("cls");
    switch (number1)
    {
    case '1':
    {
        cout<<"Enter what you want to edit to whitout 09 : ";
        cin>>phone_numb;
        k==phone_numb.length();
        if(k!=9)
        {
        	while(k!=9)
        	{
        		if(phone_numb.length()==9)
        		break;
        		else
        		{
        		   cout<<endl<<"please enter corefully "<<endl;
        		   cin>>phone_numb;
				}
			}
		}
		string arr = "09";
		rt[i].phone_number=arr+phone_numb;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '2':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rt[i].name;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '3':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rt[i].last_name;
        cout<<" Editing completed successfully"<<endl<<endl;
        menu();
    }
    case '4':
    {
        cout<<"Enter what you want to edit to : ";
	    while(a<6)
	    {
	    a=0;
		cin>>password;
	    m=password.length();
	    for(n=0;n<m;n++)
	    {
	    	if((password[n]>='a' && password[n]<='z') || (password[n]>='A' && password[n]<='Z'))
	    	a++;
		}
		if(a>=6)
		{
			rt[i].password=password;
			cout<<" Editing completed successfully"<<endl<<endl;
            menu();
		}
		else
		{
			cout<<"your password shouad have at least 6 char!!!please enter carefully : "<<endl;
		}
	    }
	}
    case '5':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rt[i].request_box;
        cout<<" Editing completed successfully"<<endl;
        menu(); 
    }
    case '6':
    {
    	system("cls");
    	menu();	
	}
	case '7':
	{
		system("cls");
		Exit();
	}
    default :
    {
        system("cls");
        cout<<"wrong...."<<endl;
        edit_resident();
    }
    }
    system("cls");
    menu();
}
void edit_room()
{
	char number1;
    int l;
    cout<<"Enter its number : ";
    cin>>l;
    cout<<endl<<"what do you want to edit : "<<endl<<endl;
    cout<<"---------------------------------------"<<endl<<"*         [ 1  ] : number              *"<<endl;
    cout<<"---------------------------------------"<<endl<<"*         [ 2  ] : number of bed       *"<<endl;
    cout<<"---------------------------------------"<<endl<<"*         [ 3  ] : property list       *"<<endl;
    cout<<"---------------------------------------"<<endl<<"*         [ 4  ] : description         *"<<endl;
    cout<<"---------------------------------------"<<endl<<"*         [ 5  ] : situation           *"<<endl;
	cout<<"---------------------------------------"<<endl<<"*         [ 6  ] : rent                *"<<endl;
	cout<<"---------------------------------------"<<endl<<"*         [ 7  ] : discount percent    *"<<endl;
	cout<<"---------------------------------------"<<endl<<"*         [ 8  ] : resident list       *"<<endl;
	cout<<"---------------------------------------"<<endl<<"*         [ 9  ] : back                *"<<endl;
	cout<<"---------------------------------------"<<endl<<"*         [ 10 ] : exit                *"<<endl<<"---------------------------------------"<<endl;
    cin>>number1;
    system("cls");
    switch (number1)
    {
    case '1':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].number;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '2':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].bed;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '3':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].py[l].cooling_system;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '4':
    {
        cout<<"Enter what you want to edit to : ";
        getline(cin,rm[l].Description);
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '5':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].situation;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '6':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].rent;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '7':
    {
        cout<<"Enter what you want to edit to : ";
        cin>>rm[l].discout;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '8':
    {
        cout<<"Enter what you want to edit to : "<<endl;
        cin>>rm[l].rt[l].name;
        cout<<" Editing completed successfully"<<endl<<endl;
        hotel_manager_menu();
    }
    case '9':
    {
    	system("cls");
    	hotel_manager_menu();
	}
	case '10':
	{
		system("cls");
		Exit();
	}
    default :
    {
        system("cls");
        cout<<"wrong....";
        edit_room();
    }
    }
    system("cls");
    hotel_manager_menu;
}
void employee_menu()
{
    char number;
    cout<<endl;
	cout<<endl<<"                                        *Welcome*                "<<endl;
	cout<<endl<<"                                  Please choose a number :      "<<endl<<endl;
    cout<<" [ 1  ] : Checkout                                                   [ 2  ] : List of empty and full rooms "<<endl<<endl;
	cout<<" [ 3  ] : List of hotel residents                                    [ 4  ] : Apply a discount on rooms rent "<<endl<<endl;
	cout<<" [ 5  ] : Edit resident                                              [ 6  ] : Add resident "<<endl<<endl;
	cout<<" [ 7  ] : Delete resident                                            [ 8  ] : Requests for reserving "<<endl<<endl;
	cout<<" [ 9  ] : Reserve a room for travelers                               [ 10 ] : List of employees  "<<endl<<endl;
    cout<<" [ 11 ] : Increase resident account balance                          [ 12 ] : Logout "<<endl<<endl;
	cout<<" [ 13 ] : Exit"<<endl;
    cin>>number;
    switch (number)
    {
	case '1':
    {
        system("cls");
        checkout();
        break;
    }
    case '2':
    {
        system("cls");
        list_of_rooms();
        break;
    }
    case '3':
    {
        system("cls");
        list_of_resident();
        break;
    }
    case '4':
    {
        system("cls");
        rent_discount();
        break;
    }
    case '5':
    {
        system("cls");
        edit_resident();
        break;
    }
    case '6':
    {
        system("cls");
        add_resident();
        break;
    }
    case '7':
    {
        system("cls");
        delete_resident();
        break;
    }
    case '8':
    {
        system("cls");
        booking_Requests();
        break;
    }
    case '9':
    {
    	system("cls");
    	reserve_room();
    	break;
	}
	case '11':
    {
        system("cls");
        resident_increase();//increase their account ballance
        break;
    }
    case '10':
    {
        system("cls");
        list_of_employees();
        break;
    }
    case '12':
    {
    	system("cls");
        Login();
    }
    case '13':
    {
    	system("cls");
    	Exit();
	}
    default :
    {
        system("cls");
        cout<<"wrong....";
        employee_menu();
    }
    }
}
void resident_menu()
{
    char numberr;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [ 1 ] : Edit information                               *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [ 2 ] : List of empty rooms                            *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [ 3 ] : Reserve room                                   *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [ 4 ] : Reservation tracking                           *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [ 5 ] : List of all request(and cancel)                *"<<endl;
		cout<<"-------------------------------------------------------------"<<endl<<"*      [ 6 ] : Logout                                         *"<<endl;
		cout<<"-------------------------------------------------------------"<<endl<<"*      [ 7 ] : Exit                                           *"<<endl<<"-------------------------------------------------------------"<<endl;
        cin>>numberr;
        system("cls");
        switch (numberr)
        {
        case '1':
        {
            system("cls");
            edit_resident();
            break;
        }
        case '2':
        {
            system("cls");
            list_of_rooms1();//empty rooms
            break;
        }
        case '3':
        {
            system("cls");
            reserve_room();
            break;
        }
        case '4':
        {
            system("cls");
            reservation_tracking();
            break;
        }
        case '5':
        {
            system("cls");
            list_of_request();
            break;
        }
        case '6':
        {
        	system("cls");
        	Login();
		}
		case '7':
		{
			system("cls");
			Exit();
		}
        default :
        {
            cout<<"\a wrong..."<<endl;
            resident_menu();
        }
        }
}
void increase_salary()//Increase employees' salaries
{
	char number;
	int v=1;
	cout<<endl<<endl<<"    How much do you want their salary to be : ";
	cin>>em[v].salary;
	for(v=1;v<51;v++)
	{
		em[v].salary=em[1].salary;
	}
	cout<<endl<<endl<<"    For back press 1, exit press another thing";
	cin>>number;
	if(number==1)
	{
		system("cls");
		menu();
	}
	else
	Exit();
}
void checkout()
{
	char number;
	long long int tracking_cod;
	cout<<endl<<endl<<"    Enter number or room : ";
	cin>>l;
	cout<<"    Enter rooms tracking code : ";
	cin>>tracking_cod;
	if(rm[l].tracking_code==tracking_cod)
	{
		rm[l].situation=true;
		menu();
	}
	else
	{
	cout<<endl<<"    Wrong!!!!for back press 1, continue press 2, exit press another thing ";
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
	}
	else if(number=='2')
	{
		checkout();
	}
	else
	Exit();
	}
}
void rent_discount()
{
	char number;
	int l;
	long int price;
	cout<<endl<<endl<<"    Enter number of room : ";
	cin>>l;
	cout<<endl<<"    How much do you want the discount to be : ";
	cin>>price;
	rm[l].discout=rm[l].rent-price;
	if(rm[l].discout>50)
    {
        cout<<endl<<"    Sorry!but discount percent can not be more than 50 , so please enter carefully"<<endl;
        cout<<endl<<"    Discount : ";
        cin>>price;
	}
	else
	{
		rm[l].rent=price;
	}
	cout<<endl<<"    For back press 1, exit press another thing ";
	cin>>number;
	    if(number=='1')
	       {
		    system("cls");
		    menu();
	       }
	    else
	    Exit();
}
void booking_Requests()
{
	
}
void resident_increase()//increase their account ballance
{
	char number;
	int i;
	cout<<endl<<endl<<"    Enter resident id : ";
	cin>>i;
	cout<<endl<<"    How much do you want her/his account ballance to be ? ";
	cin>>rt[i].account_balance;
	cout<<endl<<"    For back press 1, exit press another thing ";
	cin>>number;
	if(number=='1')
	{
		system("cls");
		menu();
	}
	else
	Exit();
}
void reservation_tracking()
{
	int plan;
	cout<<endl<<endl<<"    Enter your tracking code : ";
	cin>>rm[l].tracking_code;
	cout <<endl<<"    Number : " <<l<<endl<<"    Beds : "<<rm[l].bed<<endl<<"    Discount percent : "<<rm[l].discout<<endl<<"    Price per night : "<<rm[l].rent<<endl;
    cout <<"    Description : "<<rm[l].Description<<endl<<"    Empty or full : "<<rm[l].situation<<endl<<"    Cooling system : "<<rm[l].py[l].cooling_system<<endl<<"    Heating system : "<<rm[l].py[l].heating_system<<endl;
	cout<<"    Wc : "<<rm[l].py[l].wc<<endl<<"    Tv : "<<rm[l].py[l].tv<<endl<<"    Bathroom : "<<rm[l].py[l].bathroom<<endl<<endl<<"    ______________________________________"<<endl<<endl;
	cout<<"    If you want to go back press 1 , exit press other numbers"<<endl;
        cin>>plan;
        if(plan==1)
        {
        	system("cls");
            menu();
		}
        else
        {
        	system("cls");
            Exit();
        }	
	
}
void list_of_request()
{
	char number;
	int n;
	cout<<endl<<endl<<"    How many requests do you have : ";
	cin>>n;
	cout<<endl<<"    your ID : ";
	cin>>v;
	for(int i=1;i<=n;i++)
	{
		cout<<endl<<rt[v].request_box[i]<<endl;
	}
	cout<<endl<<"    If you want to go back press 1, cancel request press 2, exit press another thing"<<endl;
        cin>>number;
        if(number=='1')
        {
        	system("cls");
            menu();
		}
        else if(number=='2')
        {
        	cout<<"which request do you want to cancel";
        	cin>>i;
        	rt[v].request_box[i]=0;
		}
		else
        {
        	system("cls");
            Exit();
        }	
}
void reademployeedatefromfile()
{
	ifstream femployee("Employee.txt");
    for(int v=1;v<=employeecount;v++)
    {
    	femployee >>em[v].id>>em[v].name>>em[v].last_name>>em[v].username>>em[v].password;
        femployee >>em[v].role>>em[v].birthday>>em[v].salary;
	}	
}
void writeemployeedateinfile()
{
	ofstream femployee("Employee.txt");
    for(int v=1;v<=employeecount;v++)
    {
    	femployee <<"ID : "<<em[v].id<<endl<<"Name : " <<em[v].name<<endl<<"Last name : "<<em[v].last_name<<endl<<"Username : "<<em[v].username<<endl<<"Password : "<<em[v].password<<endl;
        femployee <<"Role : "<<em[v].role<<endl<<"Birthday : "<<em[v].birthday<<endl<<"Salary : "<<em[v].salary<<endl<<"______________________________________"<<endl;
	}	
}
void readhmdatefromfile()//hm means hotel manager
{
	ifstream fhm("Hotel manager.txt");
	fhm>>hm.name>>hm.last_name>>hm.username>>hm.password>>hm.birthday;
}
void writeehmdateinfile()//hm means hotel manager
{
	ofstream fhm("Hotel manager.txt");
    fhm <<"Name : " <<hm.name<<endl<<"Last name : "<<hm.last_name<<endl<<"Username : "<<hm.username<<endl<<"Password : "<<hm.password<<endl;
    fhm<<"birthday : "<<hm.birthday<<endl<<"______________________________________"<<endl;
}
void readresidentdatefromfile()
{
	ifstream fresident("Resident.txt");
	for(int i=1;i<=residentcount;i++)
	{
		fresident >>rt[i].id>>rt[i].name>>rt[i].last_name>>rt[i].username>>rt[i].password;
        fresident >>rt[i].phone_number>>rt[i].account_balance>>rt[i].request_box;
	}
}
void writeresidentdateinfile()
{
    ofstream fresident("Resident.txt");
    for(int i=1;i<=residentcount;i++)
    {
    	fresident <<"ID : "<<rt[i].id<<endl<<"Name : " <<rt[i].name<<endl<<"Last name : "<<rt[i].last_name<<endl<<"Username : "<<rt[i].username<<endl<<"Password : "<<rt[i].password<<endl;
        fresident <<"Phone Number : "<<rt[i].phone_number<<endl<<"Account Balance : "<<rt[i].account_balance<<endl<<"Request : "<<rt[i].request_box<<endl<<"______________________________________"<<endl;
	}	
}
void readroomdatefromfile()
{
	ifstream frooms("Room.txt");
	for(int i=1;i<=roomcount;i++)
	{
		frooms >>rm[i].number>>rm[i].bed>>rm[i].discout>>rm[i].rent;
        frooms>>rm[i].Description>>rm[i].situation>>rm[i].py[i].cooling_system>>rm[i].py[i].heating_system;
		frooms>>rm[i].py[i].wc>>rm[i].py[i].tv>>rm[i].py[i].bathroom;
	}
}
void writeroomdateinfile()
{
    ofstream frooms("Rooms.txt");
    for (int i = 1; i <= roomcount; i++)
	{
        frooms <<"Number : "<<rm[i].number<<endl<<"Number of beds : "<<rm[i].bed<<endl<<"Discount : "<<rm[i].discout<<endl<<"Pricr per night : "<<rm[i].rent<<endl;
        frooms<<"Description : "<<rm[i].Description<<endl<<"Empty or Full : "<<rm[i].situation<<endl<<"Cooling system : "<<rm[i].py[i].cooling_system<<endl<<"Heating system : "<<rm[i].py[i].heating_system<<endl;
		frooms<<"Wc : "<<rm[i].py[i].wc<<endl<<"Tv : "<<rm[i].py[i].tv<<endl<<"Bathroom : "<<rm[i].py[i].bathroom<<endl<<"______________________________________"<<endl;
    }
}
void writehoteldateinfile()
{
	ofstream fhotel("Hotel.txt");
	fhotel<<"Name : "<<ht.name<<endl<<"Phone Number : "<<ht.phone_number<<endl<<"Location : "<<ht.location<<endl<<"Rooms "<<endl<<"{"<<endl;
	for (int i = 1; i <= roomcount; i++)
	{
		fhotel<<"Number of room : "<<rm[i].number<<"      &&      Empty or Full : "<<rm[i].situation<<endl<<"------------------------------------------------------------------------------"<<endl;
    }
    fhotel<<"}"<<endl<<endl<<"Employees "<<endl<<"{"<<endl;
    for(int v=1;v<=employeecount;v++)
    {
    	fhotel<<"ID : "<<em[v].id<<"                   &&          Name : "<<em[v].name<<"               && Last Name : "<<em[v].last_name<<endl<<"----------------------------------------------------------------------------------------"<<endl;
	}
	fhotel<<"}";
}
