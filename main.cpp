#include <bits/stdc++.h>
using namespace std;

class Expenses {
    int id;
    long long amount;
    string category;
    string Description;
    string Date;

    public:

    void input() {
        cout<<"Enter the id: ";
        cin>>id;

        cout<<"Enter the amount: ";
        cin>>amount;

        cout<<"Enter the category: ";
        cin>>category;

        cout<<"Enter the Description: ";
        cin>>Description;

        cout<<"Enter the Date: ";
        cin>>Date;

        add_expenses(id, amount, category, Description, Date);
    }

    void add_expenses(int id, long long amount, string category, string Description, string Date) {
        this->id = id;
        this->amount = amount;
        this->category = category;
        this->Description = Description;
        this->Date = Date;

        cout << "Expense Added Successfully!" << endl;
    }
};

int main() {

    vector<Expenses> expenseList;
    int o = 1;
    while (o) {
    
        cout<<"==============";
        cout<<"Personal Expense Tracker";
        cout<<"=============="<<endl;

        cout<<"1. Add Expense"<<endl;
        cout<<"2. View All Expenses"<<endl;
        cout<<"3. Search by Category"<<endl;
        cout<<"4. Delete Expense"<<endl;
        cout<<"5. Monthly Summary"<<endl;
        cout<<"6. Manage Budget"<<endl;
        cout<<"7. Exit"<<endl;

        int choice;
        cout<<"Enter your choice: ";
        cin>>choice;

        switch (choice)
        {
        case 1: {
            Expenses e;
            e.input();
            expenseList.push_back(e);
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
            
        default:
            cout<<"Thank you for using Expense Tracker!"<<endl;
            o = 0;
            break;
        }
    
    }
    return 0;
}