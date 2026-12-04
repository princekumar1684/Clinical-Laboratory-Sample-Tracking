#include<iostream>
#include<string>
#include<fstream>
#include<vector>

using namespace std;





//Base class 
class chargerrrrrr
{
    public:
        
        int energy_consumed,cost,time,pin;
        string vechile_id;

        virtual void amount(){
        int rate_phr = 4;
        cout<<"Charging Type : Normal"<<endl;
        cout<<"Enter Total Energy Consumed : ";
        cin>>energy_consumed;
        cout<<"Enter total time(minutes) : ";
        cin>>time;
        cost = energy_consumed * rate_phr + time;
        cout<<"Total Amount(in Rs) : "<<cost<<" Rs."<<endl;
    }

    void print_bill(string vechile_id, string charger_type,int energy_consumed,int cost,int time)
    {
        ofstream file("Vehicle_charging_bill .txt ");
                file << "--------------------------------------" << endl;
                file << "        GO EV CHARGING STATION" << endl;
                file << "--------------------------------------" << endl;
                file << "Vehicle ID                    : " <<vechile_id<< endl;
                file << "Charging Type                 : " <<charger_type<<endl;
                file << "Total Energy Consumed(kwhr)   : " <<energy_consumed<<endl;
                file << "Total time taken(in minutes)  : " <<time<<" min"<<endl;
                file << "Total Amount(in rupees)       : " <<cost<<" Rs."<<endl;
                
                file.close();

    }


};

//Derived Class - 1
class slow : public charger
{
    public:
    
        void amount()override
        {
            cout<<"\nEnter Vehicle ID                 : ";
            cin>>vechile_id;
        	int idle_fee = 3;
            int rate_phr = 4;
            cout<<"Charging Type                      : Slow"<<endl;
            cout<<"Enter Total Energy Consumed(kw/hr) : ";
        	cin>>energy_consumed;
        	cout<<"Enter total time(minutes)          : ";
        	cin>>time;
        	cost = energy_consumed * rate_phr + idle_fee * time;
        	cout<<"Total Amount(in Rs)                : "<<cost<<" Rs."<<endl;
    	}

        void show_details(string charger_type){
            cout<<"\nTOTAL BILL :- "<<endl;
            cout<<"Vechile ID                    : "<<vechile_id<<endl;
            cout<<"Charging Type                 : "<<charger_type<<endl;
            cout<<"Total Energy Consumed(kw/hr)  : "<<energy_consumed<<endl;
            cout<<"Total time taken(in minutes)  : "<<time<<endl;
            cout<<"Total Amount(in rupees)       : "<<cost<<endl;
            cout<<"Select (1) to print bill:  "<<endl;
            cin>>pin;
            if(pin == 1){
                print_bill(vechile_id,charger_type,energy_consumed,cost,time);
            }
            else{
                cout<<"\nThanks for choosing Go EV Charging station!"<<endl;
            }
        }

        
};

//Derived class - 2
class fast : public charger
{
    public:
        int energy_consumed, cost,time,pin;
        void amount() override
        {
        	int idle_fee = 3;
            int rate_phr = 8;
            cout<<"\nEnter Vehicle ID                   : ";
            cin>>vechile_id;
            cout<<"Charging Type                      : Fast"<<endl;
            cout<<"Enter Total Energy Consumed (kw/hr): ";
        	cin>>energy_consumed;
        	cout<<"Enter total time(minutes)          : ";
        	cin>>time;
        	cost = energy_consumed * rate_phr + idle_fee * time;
        	cout<<"Total Amount(in Rs)                : "<<cost<<" Rs."<<endl;
    	}

        void show_details(string charger_type){
            cout<<"\nTOTAL BILL :- "<<endl;
            cout<<"Vechile ID                    : "<<vechile_id<<endl;
            cout<<"Charging Type                 : "<<charger_type<<endl;
            cout<<"Total Energy Consumed(kw/hr)  : "<<energy_consumed<<endl;
            cout<<"Total time taken(in minutes)  : "<<time<<endl;
            cout<<"Total Amount(in rupees)       : "<<cost<<endl;
            cout<<"Select (1) to print bill:  "<<endl;
            cin>>pin;
            if(pin == 1){
                print_bill(vechile_id,charger_type,energy_consumed,cost,time);
                cout<<"Your Bill has been Printed Successfully!";
            }
            else{
                cout<<"\nThanks for choosing Go EV Charging station!"<<endl;
            }
        }

        
};

//Derived class - 3
class super : public charger
{
    public:
        int energy_consumed, cost,time,pin;
        void amount() override
        {
        	int idle_fee = 3;
            int rate_phr = 12;
            cout<<"\nEnter Vehicle ID          : ";
            cin>>vechile_id;            
            cout<<"Charging Type               : Super Fast"<<endl;
            cout<<"Enter Total Energy Consumed(kw/hr): ";
        	cin>>energy_consumed;
        	cout<<"Enter total time(minutes)   : ";
        	cin>>time;
        	cost = energy_consumed * rate_phr + idle_fee * time;
        	cout<<"Total Amount(in Rs)         : "<<cost<<" Rs."<<endl;
    	}

        void show_details(string charger_type){
            cout<<"\nTOTAL BILL :- "<<endl;
            cout<<"Vechile ID                    : "<<vechile_id<<endl;
            cout<<"Charging Type                 : "<<charger_type<<endl;
            cout<<"Total Energy Consumed(kw/hr)   : "<<energy_consumed<<endl;
            cout<<"Total time taken(in minutes)  : "<<time<<endl;
            cout<<"Total Amount(in rupees)       : "<<cost<<endl;
            cout<<"Select (1) to print bill:  "<<endl;
            cin>>pin;
            if(pin == 1){
                print_bill(vechile_id,charger_type,energy_consumed,cost,time);
            }
            else{
                cout<<"\nThanks for choosing Go EV Charging station!"<<endl;
            }
        }

        
};

class info 
{
    public:
    int  charger_type ;
    string slw = "SLOW",fst = "FAST",supr = "SUPER";
    void welcome()
    {
        while(charger_type != 4){
            cout<<"\n***************************************************************************************************"<<endl;
		    cout<<"\n                                      WELCOME TO EV CHARGING STATION                                   "<<endl;
		    cout<<"\n***************************************************************************************************"<<endl;
            cout<<endl;       
            cout<<"\n1. Slow Charging \n2. Fast Charging \n3. Super Fast Charging \n4. Exit "<<endl;
            cout<<"Select Charging Type : ";
            cin>>charger_type;
            info();
            slow s1;
            fast f1;
            super su1;
        
            switch(charger_type){
                case 1 : 
                        s1.amount();
                        s1.show_details(slw);
                        break;
    
                case 2 :
                     f1.amount();
                     f1.show_details(fst);
                        break;

                case 3 :
                     su1.amount();
                     su1.show_details(supr);
                        break;
                 
                case 4 :
                    cout<<"Thanks for choosing us!"<<endl;
                    break;  
                    
                default :
                    cout<<"Invalid Choice!";      
                
    
    
            }
        }
    } 
};


int main()
{
    info i1;
    i1.welcome();
}


hello