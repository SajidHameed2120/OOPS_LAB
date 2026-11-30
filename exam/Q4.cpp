#include<iostream>
using namespace std;
#define Msg "smart home control system"
class wifi_module
    public:
    void connect(){
        cout<<"wifi module connected"
<<endl;
    };
    class bluetooth_module
        public:
        void connect(){
            cout<<"bluetooth module connected "<<endl;

        };
        class harware hub: public wifi_module, public bluetooth_module






        
            public:
            void control(int choice){
                cout<<Msg<<endl;
                if (choice==1){
                    wifi_module::connected();
                };0
                else if (choic==2){
                    bluetooth_module::connected();
                };
                else if (choice==3){
                    wifi_module::connected();
                    bluetooth_module::connected();
                };
                else{
                    cout<<"invalid choice"<<endl;
            cout<,"invalid choice"<<endl;
        }
    }
};
    int main() {
    hardwareHub :
    int choice;

    cout << "1. Connect WiFi" << endl;
    cout << "2. Connect Bluetooth" << endl;
    cout << "3. Connect Both Modules" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    hub.control(choice);

    return 0;

    }