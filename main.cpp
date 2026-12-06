#include<bits/stdc++.h>
using namespace std;

class Expenses {
    int id;
    long long amount;
    string category;
    string Description;
    string Date;

    public:

    void input() {
        string amounts;
        cout<<"Enter the id: ";
        cin>>id;

        cout<<"Enter the amount: ";
        cin>>amounts;

        cout<<"Enter the category: ";
        cin>>category;

        cin.ignore();

        cout<<"Enter the Description: ";
        getline(cin, Description);

        cout<<"Enter the Date: ";
        cin>>Date;

        add_expenses(id, amounts, category, Description, Date);
    }

    void add_expenses(int id, string amounts, string category, string Description, string Date) {
        this->id = id;
        convert_amount(amounts);
        this->category = category;
        this->Description = Description;
        this->Date = Date;

        cout<<""<<endl;
        cout<<""<<endl;
        cout << "Expense Added Successfully!" << endl;
        cout<<""<<endl;
        cout<<"Expense ID: "<<id<<endl;
        cout<<amount<<endl;
    }

    void convert_amount(string amounts) {
        size_t decimal_point = amounts.find('.');
        if(decimal_point == string::npos) {
            this->amount = stoi(amounts)*100;
            return;
        }
        string rupees = amounts.substr(0, decimal_point);
        string paise = amounts.substr(decimal_point+1, 2);
        if(amounts.length()-decimal_point-1 == 1) {
            this->amount = stoi(rupees)*100 + stoi(paise)*10;
            return;
        }
        this->amount = stoi(rupees)*100 + stoi(paise);
    }
};


int main() {

    vector<Expenses> expenseList;
    int o = 1;
    cout<<"==============";
    cout<<"Personal Expense Tracker";
    cout<<"=============="<<endl;
    while (o) {
        cout<<""<<endl;
        cout<<""<<endl;

        cout<<"1. Add Expense"<<endl;
        cout<<"2. View All Expenses"<<endl;
        cout<<"3. Search by Category"<<endl;
        cout<<"4. Delete Expense"<<endl;
        cout<<"5. Monthly Summary"<<endl;
        cout<<"6. Manage Budget"<<endl;
        cout<<"7. Exit"<<endl;

        cout<<""<<endl;

        int choice;
        cout<<"Enter your choice: ";
        cin>>choice;
        cout<<""<<endl;
        cout<<""<<endl;

        switch (choice)
        {
        case 1: {
            cout<<"======Add Expense====="<<endl;
            cout<<""<<endl;
            Expenses e;
            e.input();
            expenseList.push_back(e);
            cout<<""<<endl;
            cout<<"---------------------------"<<endl;
            break;
        }
        
        case 2: {
            cout<<"View All Expenses selected."<<endl;
            break;
        }

        case 3: {
            cout<<"Search By Category selected."<<endl;
            break;
        }

        case 4: {
            cout<<"Delete Expense selected."<<endl;
            break;
        }

        case 5: {
            cout<<"Monthly Summary selected."<<endl;
            break;
        }

        case 6: {
            cout<<"Manage Budget selected."<<endl;
            break;
        }
            
        case 7: {
            cout<<"Thank you for using Expense Tracker!"<<endl;
            o = 0;
            break;
        }


        default : {
            cout<<"Invalid choice, Please Try Again!!";
            break;
        }
    
        }
    }
    return 0;
}