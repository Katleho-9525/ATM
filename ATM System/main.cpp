#include <iostream>

using namespace std;

class Alice {

    public:
        string name = "Alice", Pin = "1234";
        double Balance = 4250.75;
};

class Bob {
    public:
        string name = "Bob", Pin = "5678";
        double Balance = 12800.00;
};

class Info {
public :
 string user , card_Pin ;
};


Alice alice;
Bob bob;
Info info;

void Security (){

    //info.user;
    //pin = info.card_Pin;

    cout << "Enter Username on the card :   " ;
    cin >> info.user ;
    cout << "Pin :   ";
    cin >> info.card_Pin ;

    if (info.user == alice.name  && info.card_Pin == alice.Pin ){
    cout << "\n Access-Granted " ;
    }else if(info.user == bob.name  && info.card_Pin == bob.Pin ){
    cout << "\n Access-Granted " ;
    }else {
    cout << "\n Access-Deneid " << endl ;
    exit(0) ;
    }

}

void Balance_Check (){

    if ( info.user == alice.name ){
        cout << "\nBalance is = R" << alice.Balance << endl  ;
        }
    else if ( info.user == bob.name ) {
        cout << "\nBalance is = R" << bob.Balance << endl ;
        }
    else {
    cout <<"\nInvalid choice";
    }
}

void Withdrawal (){
    char athenticate ;
    string pin = info.card_Pin ;
    double amount ;


    if ( info.user == alice.name ){
        cout <<"\nEnter the amount to be transfered  : ";
        cin >> amount ;
        cout<<"Pin : ";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == alice.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = alice.Balance - amount ;
                cout <<"New Balance is :  R"<< New_Balance << endl ;

            }else{
                cout << "Transaction cancelled";
            }

        }else{
                cout << "Incorrect Pin";
                exit(0);
            }

    }else if ( info.user == bob.name) {

        cout <<"\nEnter the amount to be transfered   : ";
        cin >> amount ;
        cout<<"Pin :";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == bob.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = bob.Balance - amount ;
                cout <<"\n0ew Balance is =  R"<< New_Balance << endl ;

            }else{
                cout << "\nTransaction cancelled";
            }

        }else{
                cout << "\nIncorrect Pin";
                exit(0);
            }

    }




}

void Deposit () {
    string user = info.user;
    char athenticate ;
    string pin = info.card_Pin;
    double amount ;


    if ( user == alice.name ){
        cout <<"\nEnter the amount to be transfered";
        cin >> amount ;
        cout<<"Pin :";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == alice.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = alice.Balance + amount ;
                cout <<"New Balance is :  R"<< New_Balance << endl ;


            }else{
                cout << "Transaction cancelled";
            }

        }else{
                cout << "Incorrect Pin";
                exit(0);
            }

    }else if ( user == bob.name) {

        cout <<"\nEnter the amount to be transfered";
        cin >> amount ;
        cout<<"Pin :";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == bob.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = bob.Balance + amount ;
                cout <<"\n0ew Balance is :  R"<< New_Balance << endl ;

            }else{
                cout << "\nTransaction cancelled";
            }

        }else{
                cout << "\nIncorrect Pin";
                exit(0);
            }

    }




}

void Transfer (){
    string beneficiary = info.user;
    char athenticate ;
    string pin = info.card_Pin;
    double amount ;

    cout << "\nEnter the username of the beneficiary:   ";
    cin >> beneficiary ;

    if ( beneficiary == alice.name ){
        cout <<"\nEnter the amount to be transfered";
        cin >> amount ;
        cout<<"Pin :";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == alice.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = alice.Balance - amount ;
                cout <<"New Balance is :  R"<< New_Balance << endl ;

            }else{
                cout << "Transaction cancelled";
            }

        }else{
                cout << "Incorrect Pin";
                exit(0);
            }

    }else if (beneficiary == bob.name) {


        cout <<"\nEnter the amount to be transfered";
        cin >> amount ;
        cout<<"Pin :";
        cin >> pin ;
        cout << "\nAre u sure [Y/N]:   ";
        cin >> athenticate;

        if ( pin == bob.Pin ){

            if (athenticate == 'Y' or athenticate == 'y'  ) {

                double New_Balance ;

                New_Balance = bob.Balance - amount ;
                cout <<"\n0ew Balance is :  R"<< New_Balance << endl ;

            }else{
                cout << "\nTransaction cancelled";
            }

        }else{
                cout << "\nIncorrect Pin";
                exit(0);
            }

    }



}

int main()
{
    Security ();

    int choice ;
    //string choice ;

    do {

        cout << "\nWelcome\n\----------\n1) Check Balance\n2) Withdraw\n3) Deposit\n4) Transfer\n5) Exit"<< endl;
        cin >> choice ;

        switch (choice){

            case 1 : Balance_Check ();
                    cout << "";
                    break ;

            case 2 : Withdrawal () ;
                    cout << "";
                    break ;

            case 3 : Deposit () ;
                    cout << "";
                    break ;

            case 4 : Transfer () ;
                    cocout << "\nWelcome\n\----------\n1) Check Balance\n2) Withdraw\n3) Deposit\n4) Transfer\n5) Exit"<< endl;
    cin >> choice ;

    switch (choice){

        case 1 : Balance_Check ();
                cout << "";
                break ;

        case 2 : Withdrawal () ;
                cout << "";
                break ;

        case 3 : Deposit () ;
                cout << "";
                break ;

        case 4 : Transfer () ;
                cout << "";
                break;

        case 5 : cout << "Good bye" ;

        default :
            cout << "Invalid Choie ";
            break ;
    };
ut << "";
                    break;

            case 5 : cout << "Good bye" ;

            default :
                cout << "Invalid Choie ";
                break ;
        };
    }while (
        choice != 5
    );

    /*if (choice == 1){
        Balance_Check ();
                cout <cout << "\nWelcome\n\----------\n1) Check Balance\n2) Withdraw\n3) Deposit\n4) Transfer\n5) Exit"<< endl;
    cin >> choice ;

    switch (choice){

        case 1 : Balance_Check ();
                cout << "";
                break ;

        case 2 : Withdrawal () ;
                cout << "";
                break ;

        case 3 : Deposit () ;
                cout << "";
                break ;

        case 4 : Transfer () ;
                cout << "";
                break;

        case 5 : cout << "Good bye" ;

        default :
            cout << "Invalid Choie ";
            break ;
    };
< "";
                //break ;
    }/*else if (choice == "2"){
        Withdrawal () ;
                cout << "";
                //break ;
    }else if (choice == "3"){
        Deposit () ;
                cout << "";
                //break ;
    }else if (choice == "4"){
        Transfer () ;
                cout << "";
                //break;
    }else if (choice == "5"){
        cout << "Good bye" ;
    }else {
        cout << "Invalid Choie ";
            //break ;
    }*/
}
