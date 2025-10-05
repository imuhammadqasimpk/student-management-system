#include <iostream>
#include <vector>
#include <string>
using namespace std;

// User Structure 
struct User {
    int id;
    string name;
    string email;
};

// Golbal List of Usrs
vector<User>Users;

// Function to New Users
void addUser() {
    User u;
    cout << "Enter User Name: ";
    getline(cin, u.email);

    Users.push_back(u);
    cout << "\nUser Added Successfully!\n";
}

// Function to Upate User
void UpadateUser(){
    int id;
    cout << "\nEnter User ID to update:\n";
    cin >> id;

    bool found = false;
    for (auto &u : Users){
        if (u.id == id){
            cin.ignore();
            cout << "Enter New Name: ";
            getline(cin, u.name);
            cout << "Enter New Email: ";
            getline(cin, u.email);
            cout << "\nUser updated successfully\n";
            found = true;
            break;
        } 
    }
    if (!found)
    {
        cout << "User not found!\n";
    }
}
 // Function to delete user

 void deleteUser(){
    int id;
    cout << "\nEnter User ID to delete: ";
    cin >> id;
    
    bool found = false;
    for (size_t i = 0; i < Users.size(); i++){
        if (Users[i].id == id){
            Users.erase(Users.begin()+ i);
            cout << "\n User deleted successfully!\n";
           found= true;
           break;
        }
    }
    if (!found)
    {
        cout << "ser not found!\n";
    }
        

 }

 // Function to display all users

 void displayUsers(){
    cout << "\n----All Users----\n";
    if (Users.empty()){
    cout << "Users found.\n";

    }

    for (const auto &u : Users){
        cout << "ID: " << u.id << ", Name: " << u.name << ", Email: " << u.email << endl; 
    }
}


     // Main menu
int main(){
    

        int choice;
        do{
            cout << "\n========= User Management system =========\n";
            cout << "1. Add user\n";
            cout << "2. upadate user\n";
            cout << "3. Delete user\n";
            cout << "4. Display All Users\n";
            cout << "5. Exit \n";
            cout << "Enter Your choice: ";
            cin >> choice;

            switch (choice){
                case 1: addUser(); break;
                case 2: UpadateUser(); break;
                case 3: deleteUser(); break;
                case 4: displayUsers(); break;
                case 5: cout << "Exiting program...\n"; break;

                default: cout << "Invalid choice! Try again.\n";
            }
        }while (choice != 5);

        return 0;
     }

  
 

 

