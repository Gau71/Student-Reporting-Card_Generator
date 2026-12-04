//STUDENT REPORTING CARD GENERETOR USING C++
//B.tech CSB 2nd year 3rd semester
//create by :- gautam sahu 71
            //gaurang p muley 69
            //gaurav kushwaha
            //dipendra singh kushwaha
 //guider:-Aruna ma'am           
           
//program start------------------------------------------------------------------------------
#include<iostream>
#include<stdlib.h>
#include<window>
using namespace std;
string arr2[20],arr1[20];
int arr3[20],arr4[20],arr5[20],arr6[20],arr8[20];
float percantage,full;
int total=0;
void enter()
{	
	system("cls");
int choice;
cout<<"total student :- ";
cin>>choice;
if(total==0)
{

total=total+choice;
for(int i=0;i<choice;i++)
{
	cout<<"\nEnter data of student:"<<i+1<<endl;
	cout<<"\tEnter name:";
	cin>>arr1[i];
	cout<<"\tEnter rollnumber:";
	cin>>arr2[i];
	cout<<"\tEnter chemistry marks/100:";
	cin>>arr3[i];
	cout<<"\tEnter dis str marks/100:";
	cin>>arr4[i];
	cout<<"\tEnter data stru marks/100:";
	cin>>arr5[i];
	cout<<"\tEnter dig syst marks/100:";
	cin>>arr8[i];
	cout<<"\tEnter opps marks/100:";
	cin>>arr6[i];
	cout<<"------------------------------"<<endl;
	full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"total marks :- "<<full<<endl;
	percantage=float(full)/5;
	cout<<"percantage:"<<percantage<<endl;
	}	
}

  else {
   for(int i=total;i<total+choice;i++)
	{
	cout<<"\n\tEnter data of student:"<<i+1<<endl;
	cout<<"\tEnter name:";
	cin>>arr1[i];
	cout<<"\tEnter rollnumber:";
	cin>>arr2[i];
	cout<<"\tEnter chemistry marks/100:";
	cin>>arr3[i];
	cout<<"\tEnter dis str marks/100:";
	cin>>arr4[i];
	cout<<"\tEnter data stru marks/100:";
	cin>>arr5[i];
	cout<<"\tEnter dig syst marks/100:";
	cin>>arr8[i];
	cout<<"\tEnter opps marks/100:";
	cin>>arr6[i];
	cout<<"------------------------------"<<endl;
	full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"total marks :- "<<full<<endl;
	percantage=float(full)/5;
	cout<<"percantage:"<<percantage<<endl;
    
}
}

total=choice;
}

void All()
{	
		system("cls");
	if(total==0)
	{
		cout<<"no data is \tEntered"<<endl;
	}
	else
	{
	
for(int i=0;i<total;i++)
{
	cout<<"\ndata of student:"<<i+1<<endl;
	cout<<"name:"<<arr1[i]<<endl;
	cout<<"rollnumber:"<<arr2[i]<<endl;
	cout<<"chemistry marks/100:"<<arr3[i]<<endl;
	cout<<"dis str marks:/100"<<arr4[i]<<endl;
	cout<<"data stru marks/100:"<<arr5[i]<<endl;
	cout<<"dig syst marks/100:"<<arr8[i]<<endl;
	cout<<"oops marks/100:"<<arr6[i]<<endl;
	cout<<"--------------------------------------------------"<<endl;
   full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"total marks :- "<<full<<endl;
	percantage=float(full)/5;
	cout<<"percantage:"<<percantage<<endl;
	}	
}
}
void search()
{	
		system("cls");
		if(total==0)
	{
		cout<<"No data is \tEntered...."<<endl;
	}
	else
	{
	string rollno;
	cout<<"\tEnter rollnumber  which you wants:";
	cin>>rollno;
	for( int i=0;i<total;i++)
	{
	if(rollno==arr2[i])
	{
//	cout<<"\ndata of student:"<<i+1<<endl;
	cout<<"\nName:"<<arr1[i]<<endl;
	cout<<"Rollnumber:"<<arr2[i]<<endl;		
	cout<<"---------------------------------------------"<<endl;		
	cout<<"---------------------------------------------"<<endl;		

	cout<<"\tChemistry marks/100:\t\t"<<arr3[i]<<endl;
	cout<<"\tDis str marks/100:\t\t"<<arr4[i]<<endl;
	cout<<"\tData stru marks/100:\t\t"<<arr5[i]<<endl;
	cout<<"\tDig syst marks/100:\t\t"<<arr8[i]<<endl;
	cout<<"\tOops marks/100:\t\t\t"<<arr6[i]<<endl;
	cout<<"--------------------------------------------"<<endl;
	full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"Total marks :- \t"<<full<<endl;
	percantage=float(full)/5;
	cout<<"Percantage:\t"<<percantage<<endl;
	}
	}
}
}
void update()
{
	system("cls");
	
		if(total==0)
	{
		cout<<"No data is \tEntered...."<<endl;
	}
	else
	{
		string rollno;
	cout<<"\tEnter rollnumber  which you wants:";
	cin>>rollno;
	for( int i=0;i<total;i++)
	{
	if(rollno==arr2[i])
	{
		
	cout<<"\n-------previous data:----------"<<endl;
	
	//cout<<"\ndata of student:"<<i+1<<endl;
	cout<<"name:"<<arr1[i]<<endl;
	cout<<"rollnumber:"<<arr2[i]<<endl;
	cout<<"------------------------------------------------"<<endl;
	cout<<"------------------------------------------------"<<endl;
	cout<<"chemistry marks/100:\t\t"<<arr3[i]<<endl;
	cout<<"dis str marks/100:\t\t"<<arr4[i]<<endl;
	cout<<"data stru marks/100:\t\t"<<arr5[i]<<endl;
	cout<<"dig syst marks/100:\t\t"<<arr8[i]<<endl;
	cout<<"opps marks/100:\t\t\t"<<arr6[i]<<endl;
	cout<<"------------------------------------------------"<<endl;	
	full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"total marks :- "<<full<<endl;
	percantage=float(full)/5;
	cout<<"percantage:"<<percantage<<endl;
	
	cout<<"\n-----\tEnter new data:-------"<<endl;
	cout<<"\tEnter name:";
	cin>>arr1[i];
	cout<<"\tEnter rollnumber:";
	cin>>arr2[i];
	cout<<"\tEnter chemistry marks/100:";
	cin>>arr3[i];
	cout<<"\tEnter dis str marks/100:";
	cin>>arr4[i];
	cout<<"\tEnter data stru marks/100:";
	cin>>arr5[i];
	cout<<"\tEnter dig syst marks/100:";
	cin>>arr8[i];
	cout<<"\tEnter opps marks/100:";
	cin>>arr6[i];
	cout<<"------------------------------"<<endl;	
	full=arr3[i]+arr4[i]+arr5[i]+arr6[i]+arr8[i];
	cout<<"total marks :- "<<full<<endl;
	percantage=float(full)/5;
	cout<<"percantage:"<<percantage<<endl;
    
}
}
}
}
void delet()
{	system("cls");
	

	if(total==0)
	{
		cout<<"no data is \tEntered...."<<endl;
	}
	else
	{	
	int a;
	cout<<"full record student data delete for 1:"<<endl;
	cout<<"specific record data delete for 2:"<<endl;
	cin>>a;
	if(a==1)
	{
	total=0;
	cout<<"all record student data is delete....."<<endl;
}
else
{
  	string rollno;
	cout<<"\tEnter rollno which you want delete data "<<endl;
	cin>>rollno;
	for(int i=0;i<total;i++)
	{ 
	if(rollno==arr2[i])
	{
		for(int j=i;j<total;j++)
		{
			arr1[j]=arr1[j+1];
			arr2[j]=arr2[j+1];
			arr3[j]=arr3[j+1];
			arr4[j]=arr4[j+1];
			arr5[j]=arr5[j+1];
			arr8[j]=arr8[j+1];
			arr6[j]=arr6[j+1];
			
	
			
		}
		total==0;
		cout<<"your required record data is deleted......"<<endl;
}
	}
}
}
}
void exit()
{
	system("cls");
	
}
int main()

{
	HWND hWnd = CreateWindow(TEXT("button"), TEXT("Easy"), WS_VISIBLE | WS_POPUP,
  10, 10, 80, 25, NULL, NULL, NULL, NULL);
ShowWindow(hWnd, SW_SHOW);
UpdateWindow(hWnd);
system("color E2");
  int  ch,value,value1,rollnumber,t=1;
flag:
cout<<"              STUDENT REPORTING CARD "<<endl;
cout<<"              ITM GOI GWALIOR"<<endl;
cout<<"              B.TECH CSB "<<endl; 
cout<<"================================================"<<endl;

 cout<<"             ......Hello.........   "<<endl;
cout<<"  faculty \tEnter 1----:-   "<<endl;
cout<<"  student \tEnter 2----:-   "<<endl;
cin>>value;
if(value==1){


cout<<"\tEnter your password please:- "<<endl;
cin>>value1;
if(value1==101){

while(1)
{

	cout<<"\npress 1 to Enter data"<<endl;
	cout<<"press 2 to All data "<<endl;
	cout<<"press 3 to search result"<<endl;
	cout<<"press 4 to update data"<<endl;
	cout<<"press 5 to delete data"<<endl;
	cout<<"press 6 to exit....."<<endl;
    cin>>value;

	switch(value)
	{
		case 1:
		enter();
		break;
		
		case 2:
		All();
		break;
	
		case 3:
		search();
		break;
		
		case 4:
		update();
		break;
		
		case 5:
		delet();
		break;
		
		case 6:
		exit();
		goto flag;
		break;
		
	default:
	cout<<"Invalid no PLEASE TRY AGAIN........."<<endl;
	break;

}
}
}
else
 {
	cout<<"password is wrong!";
}
}
else if(value==2)
{
	system("cls");

	cout<<"*********************WELCOME TO RESULT OF ITM GOI*********************  "<<endl;
	cout<<"--------------------------------------------"<<endl;
	while(1)
{
	cout<<"--------------------------------------------\n";
	cout<<"--------------------------------------------\n";
	cout<<"\tpress 1 to your result:-"<<endl;
    cout<<"\tpress 2 to exist.......:-"<<endl;
    cin>>ch;
    cout<<"--------------------------------------------\n";
    switch(ch){
    	
    	case 1:
		search();
		break;
		
    	case 2:
		exit();
		goto flag;
		break;
	}
		
}
}
else
{
cout <<"please correct click!!";
}
		return 0;	
}

//program end-----------------------------------------------------------------------------------


