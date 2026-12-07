#include <iostream>
#include <string>
using namespace std;
int main () 
{

    string savedUsername = "";
    string savedPassword = "";
    string Username = "";
    string Password = "";
    int choice;
    bool loggedIn = false;

    while (loggedIn == false) {
        cout << "\n		 UniMindMe		 \n";
        cout << "1.Sign Up \n";
        cout << "2.Login \n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1){
            cout << " Sign Up \n";
            cout << "Username:\n";
            cin >> Username;
            cout << "Password:\n";
            cin >> Password;

            if (Username == savedUsername){
                cout << "Username already exist! Please try again.\n";
            }
            else{
                savedUsername = Username;
                savedPassword = Password;
                cout << "Account Successfully signed up! Please login now.\n";
            }
        }
        else if (choice == 2){
            cout << " Login \n";
            cout << "Username:\n";
            cin >> Username;
            cout << "Password:\n";
            cin >> Password;

            if (savedUsername == ""){
                cout << "No account found! Please sign up first.\n";
            }
            else if (Username == savedUsername && Password == savedPassword){
                cout << "Successfully logged in! Welcome back to UniMindMe " << savedUsername << "!" << endl;
                loggedIn = true;
            }
            else if (Username == savedUsername && Password != savedPassword){
                cout << "Wrong password.\n";
            }
            else{
                cout << "Wrong username or password.\n";
            }
        }
    }

    if (loggedIn == true){
        int featureChoice;
        cout << "\n		 UniMindMe		 \n";
        cout << "1. Search for events \n";
        cout << "2. View events \n";
        cout << "3. View my schedule \n";
        cout << "4. Add event reminder \n";
        cout << "5. Manage reminder \n";
        cout << "6. Check alerts \n";
    }

    return 0;
}
