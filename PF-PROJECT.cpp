#include<iostream>
#include<string>
using namespace std;
void title()//1st function def
{
    cout<<"===================="<<endl;
    cout<<" SILVERCREST MART"<<endl;
    cout<<" MYSTERY GAME"<<endl;
    cout<<"===================="<<endl;
}
void story(string n)//2nd function def & parameter me player ka name
{
    cout<<endl;
    cout<<"Welcome "<<n<<endl;
    cout<<"Store:Silvercrest Mart"<<endl;
    cout<<"Victim:Mr.Henry Carter"<<endl;
    cout<<"Crime:Murder"<<endl;
    cout<<"Place:Cash Counter"<<endl;
}
void suspects() //  3rd function def
{
    cout<<endl;
    cout<<"--- SUSPECTS ---"<<endl;
    cout<<"1.Liam-Cashier"<<endl;
    cout<<"Fingerprint Code:303"<<endl;
    cout<<"2.Sophia-LastCustomer"<<endl;
    cout<<"Fingerprint Code:202"<<endl;
    cout<<"3.Mason-Guard"<<endl;
    cout<<"Fingerprint Code:404"<<endl;
    cout<<"4.Ethan-DeliveryMan"<<endl;
    cout<<"Fingerprint Code:101"<<endl;
}
int main()
{
    string name;
    int ch,code,finalCh;
    int points=100;
    int evid=0;
    bool over=false;
    char again;
    bool d1,d2,d3,d4,d5,m;
 title();  //  1st function call
    cout<<"Player Name:";
    getline(cin,name);
 do
    {
        points=100;
        evid=0;
        over=false;
        d1=d2=d3=d4=d5=false;
 story(name);  // 2nd funtion call & argument name
        suspects();  //  3rd function call
        cout<<"Press ENTER to start Game"<<endl;
        cin.get();
 while(over==false)// menu dikhaye ga
        {
            cout<<endl;
            cout<<"===== MENU ====="<<endl;
            cout<<"Points:"<<points<<endl;
            cout<<"Evidence:"<<evid<<endl;
            cout<<"1.Fingerprint"<<endl;
            cout<<"2.CCTV"<<endl;
            cout<<"3.Recording"<<endl;
            cout<<"4.Forensic"<<endl;
            cout<<"5.Interrogate"<<endl;
            cout<<"6.Final Accuse"<<endl;
            cout<<"Choice:";
            cin>>ch;
            if(ch==1)
            {
                cout<<"--- FINGERPRINT ---"<<endl;
                cout<<"Print on Drawer"<<endl;
                cout<<"Enter Code:";
                cin>>code;
                if(code==404)
                {
                    cout<<"MATCH!MASON!"<<endl;
                    cout<<"+1 Evidence"<<endl;
                    if(d1==false)
                        evid=evid+1;
                    d1=true;
                }
                else
                {
                    cout<<"NO MATCH!-10"<<endl;
                    points=points-10;
                }
            }
            else if(ch==2)
            {
                cout<<"--- CCTV ---"<<endl;
                cout<<"Masked man seen"<<endl;
                cout<<"Tries to OFF CCTV"<<endl;
                if(d2==false)
                    evid=evid+1;
                d2=true;
            }
            else if(ch==3)
            {
                cout<<"--- RECORDING ---"<<endl;
                cout<<"BANG!BANG!"<<endl;
                cout<<"Someone running"<<endl;
                if(d3==false)
                    evid=evid+1;
                d3=true;
            }
            else if(ch==4)
            {
                cout<<"--- FORENSIC ---"<<endl;
                cout<<"1.Bullet wound"<<endl;
                cout<<"2.500 Note found"<<endl;
                cout<<"3.Murder for money"<<endl;
                if(d4==false)
                    evid=evid+1;
                d4=true;
            }
            else if(ch==5)
            {
                cout<<"Whom?(1-4):";
                cin>>ch;
                if(ch>=1&&ch<=4)
                    d5=true;
                if(ch==3)
                {
                    cout<<"MASON is nervous!"<<endl;
                    cout<<"Statement not match"<<endl;
                
                }
                else
                {
                    cout<<"Telling truth"<<endl;
                }
            }
            else if(ch==6)
            {
             if(d1&&d2&&d3&&d4&&d5)
             {
                over=true;
                cout<<"Who is Killer?(1-4):";
                cin>>finalCh;
                cout<<"Points:"<<points<<endl;
                cout<<"Evidence:"<<evid<<endl;
                 if(finalCh==3)
                 {
                 cout<<"****************"<<endl;
                 cout<<"YOU WIN!"<<endl;
                 cout<<"Killer:MASON"<<endl;
                 cout<<"****************"<<endl;
                 }
                 else
                 {
                    cout<<"WRONG!It was MASON"<<endl;
                    cout<<"Case Failed!"<<endl;
                 }
             }
             else
            {
             cout<<"locked!complete 1 to 5 task";
                }
            }
        }

        cout<<endl;
        cout<<"Play again?(y/n):";
        cin>>again;
    }
    while(again=='y'||again=='Y');

    cout<<"Thanks "<<name<<endl;
    return 0;
}