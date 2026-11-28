#include<iostream>
#include<string>
#include<vector>
using namespace std;

class User{
    private : 
    string username, password;
    public : 
    User( string name, string pass)
    {
        username = name;
        pass = password;
    }
    string getUsername(){
        return username;
    }
    string getPassword(){
        return password;
    }

};

class UserManager{
    private: 
    vector<User> users; // create object of vector
    public:
    void RegisterUser(){
        string username, password;
        cout<<"\t\tEnter User Name : ";
        cin>>username;
        cout<<"\t\tEnter the Password : ";
        cin>>password;

        User newUser(username, password);
        users.push_back(newUser);

        cout<<"\t\t User Register Successfully--------. "<<endl;

    }
    bool LoginUser(string name, string pass){
  for(int i = 0 ; i < users.size(); i++){
    if(users[i].getUsername() == name && users[i].getPassword()== pass){
   cout<<"\t\t Login Successfully ------";
   return true;
    }
  }
  cout<<"\t\tLogin Successfully------"<<endl;
    return false;
}

};
main(){
    UserManager usermanage;
    
    int op;
    do {
         cout<<"\n\n\t. Register User "<<endl;
        cout<<":\t\t2. Login "<<endl;
        cout<<"\t\t3. Show User List"<< endl;
        cout<<"\t\t4. Search User "<<endl;
        cout<<"\t\t5. Delete User "<<endl;
       cout<<"\t\t exit"<<endl;
       cout<<"\t\t Enter Your Choice : ";
       cin>> op;
        switch(op){
        case 1:
        usermanage.RegisterUser();
        break;

        case 2: 
        string username, password;
        cout<<"\t\t enter User : "<<endl;
        cin>>username;
        cout<<"\t\tEnter pasword : "<<endl;
        cin>>password;
        usermanage.LoginUser(username,password);
        break;

    }while(1);

    }
   
}
