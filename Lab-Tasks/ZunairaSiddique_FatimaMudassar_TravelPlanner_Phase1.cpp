#include<iostream>
#include<string>
using namespace std;
int destination()
{
    int option;
    do
    {
     cout<<"1.Murree-Rs 9000 per room/per night"<<endl;
     cout<<"2.Hunza-Rs 12000 per room/per night"<<endl;
     cout<<"3.Swat-Rs 8000 per room/per night"<<endl;
     cout<<"4.Naran-Rs 1000 per room/per night"<<endl;
     cout<<"Select your destination,according to numbers."<<endl;
     cin>>option;
     if(option<1||option>4)
     {
        cout<<"invalid option selected,enter again."<<endl;
        cin>>option;
     }
    } while (option<1||option>4);
    switch(option)
    {
        case 1:cout<<"You have selected Murree as your destination"<<endl;
        break;
        case 2:cout<<"You have selected Hunza as your destination"<<endl;
        break;
        case 3:cout<<"you have selected Swat as your destination"<<endl;
        break;
        case 4:cout<<"You have selected Naran as your destination"<<endl;
        break;
        default:cout<<"invalid input"<<endl;
    }
    return option;
}
int travellers()
{
    int t;
    cout<<"Enter number of travellers,it must not exceed 10."<<endl;
    cin>>t;
    while(t<1||t>10)
    {
        cout<<"Invalid number of travellers entered"<<endl;
        cin>>t;
    }
    return t;
}
long long budget()
{
    long long amount;
    cout<<"enter your budget"<<endl;
    cin>>amount;
    while(amount<=0)
    {
        cout<<"Invalid amount entered,enter again"<<endl;
        cin>>amount;
    }
    return amount;
}
int dayduration()
{
    int days;
    do
    {
       cout<<"Enter your trip duration in days."<<endl;
       cin>>days;
       if(days<1||days>30)
       {
        cout<<"inavalid duration,enter duration again."<<endl;
        cin>>days;
       }
    } while (days<1||days>30);
    return days;
}
int nightduration(int days)
{
 int night=days-1;
 return night;
}
long long accomodation(int option,int nights,int t)
{
    long long acc_price=0;
    if(nights>0)
    {
        switch(option)
        {
            case 1:if(t%2==0)
                    acc_price+=(t/2)*nights*9000;
                   else
                   acc_price+=(t+1)/2*nights*9000;
            break;
            case 2:if(t%2==0)
                  acc_price+=(t/2)*nights*12000;
                  else
                  acc_price+=(t+1)/2*nights*12000;
            break;
            case 3:if(t%2==0)
                   acc_price+=(t/2)*nights*8000;
                   else
                   acc_price+=(t+1)/2*nights*8000;
            break;
            case 4:if(t%2==0)
                   acc_price+=(t/2)*nights*10000;
                   else
                   acc_price+=(t+1)/2*nights*10000;
            break;
        }
    }
    return acc_price;
}
long long transport(int t,int option)
{
    long long transport_rate=0;
  switch(option)
  {
    case 1:transport_rate+=t*4000;
    break;
    case 2:transport_rate+=t*15000;
    break;
    case 3:transport_rate+=t*6000;
    break;
    case 4:transport_rate+=t*8000;
    break;
  }
  return transport_rate;
}
long long food(int t,int option,int days)
{
 long long food_price=0;
 switch(option)
 {
    case 1:food_price+=t*days*3000;
    break;
    case 2:food_price+=t*days*3000;
    break;
    case 3:food_price+=t*days*2000;
    break;
    case 4:food_price+=t*days*2500;
    break;
 }
 return food_price;
}
long long activities(int t)
{
    long long total_price=0;
    long long price=0;
    int input;
    const int Sightseeing=1;
    const int Hiking=2;
    const int Boating=3;
    const int Museum=4;
    const int Adventure=5;
    int choice;
    bool choice1 =false;
    bool choice2 =false;
    bool choice3 =false;
    bool choice4 =false;
    bool choice5 =false;
    do
    {
           
      cout<<"1.Sightseeing-Rs 600/per person"<<endl;
      cout<<"2.Hiking-Rs 1200/per person"<<endl;
      cout<<"3.Boating-Rs 1100/per person"<<endl;
      cout<<"4.Museum-Rs 350/per person"<<endl;
      cout<<"5.Adventure-Rs 1800/per person"<<endl;
      cout<<"6. No activiry"<<endl;
      cout<<"Choose activity"<<endl;
      cin>>choice;
      while(choice<1||choice>6)
    {
        cout<<"invalid choice ,enter again"<<endl;
        cin>>choice;
    }
      switch(choice)
     {
        case 1:if(choice1==true)
                cout<<"duplicate"<<endl;
                else
                {
                cout<<"Sightseeing selected"<<endl;
                price+=600;
                choice1=true;
                }
            break;
       case 2:if(choice2==true)
                cout<<"duplicate"<<endl;
                else
                {
                cout<<"Hiking selected"<<endl;
                price+=1200;
                choice2=true;
                }
            break;
        case 3:if(choice3==true)
                cout<<"duplicate"<<endl;
                else
                {
                cout<<"Boating selected"<<endl;
                price+=1100;
                choice3=true;
                }
            break;
        case 4:if(choice4==true)
                cout<<"duplicate"<<endl;
                else
                {
                cout<<"Museum selected"<<endl;
                price+=350;
                choice4=true;
                }
            break;
        case 5:if(choice5==true)
                cout<<"duplicate"<<endl;
                else
                {
                cout<<"Adventure selected"<<endl;
                price+=1800;
                choice5=true;
                }
            break;
            case 6: {price += 0;
            break;
            }
     }     
     cout<<"enter 1 to 5 to select more activities and 0 to exit"<<endl;
     cin>>input;
    } while (input>=1&&input<=5);
    total_price+=t*price;
    return total_price;
}
long long  totalbill(long long acc_price,long long transport_rate,long long food_price,long long total_price)
{
  long long  total_bill_of_trip=0;
  total_bill_of_trip+=acc_price+transport_rate+food_price+total_price;
  return total_bill_of_trip ;
}
int main()
{
    int choice=0;
 while(choice!=3)

 {
    long long remaining_amount;
    long long exceeded_amount;
    cout<<"Enter 1 to plan a trip"<<endl;
    cout<<"Enter 2 to view available destinations"<<endl;
    cout<<"Enter 3 to exit"<<endl;
    cin>>choice;
    switch(choice)
    {
        case 1:
        {
      int place=destination();
      int NoOfDays=dayduration();
      int NoOFNights=nightduration(NoOfDays);
      int NoOfTravellers=travellers();
      long long accomodation_price=accomodation(place,NoOFNights,NoOfTravellers);
      long long transport_price=transport(NoOfTravellers,place);
      long long food_price=food(NoOfTravellers,place, NoOfDays);
      long long activities_price=activities(NoOfTravellers);
     { cout <<"Accomodation: "<< accomodation_price << endl;
      cout<<"Transport : "<< transport_price<<endl;
      cout<<" Food : " << food_price<< endl;
      cout <<" Activities: "<< activities_price<<endl;}
      long long  total_bill=totalbill( accomodation_price,transport_price,food_price,activities_price);
      long long b=budget();
      cout<<"The total bill of your trip is:"<<total_bill<<endl; 
      cout<<"Your budget is:"<<b<<endl;
      if (total_bill>b)
      {
      cout<<"Over budget"<<endl;
      exceeded_amount=total_bill-b;
      cout<<"the exceeded amount is:"<<exceeded_amount<<endl;
      }
      else
      {
      cout<<"Within budget"<<endl;
      remaining_amount=b-total_bill;
      cout<<"The remaining amount is:"<<remaining_amount<<endl;
      }
      break;
    }
      case 2:
      {
     cout<<"\tDESTINATION CHOICES"<<endl;
     cout<<"1.Murree"<<endl;
     cout<<"2.Hunza"<<endl;
     cout<<"3.Swat"<<endl;
     cout<<"4.Naran"<<endl;
     break;}
     case 3:
     {
     cout<<"Thankyou for using smart travel planner"<<endl;
     return 0;
     }
     default:cout<<"Invalid choice ,please try again."<<endl;
    }
 }
    return 0;
}
