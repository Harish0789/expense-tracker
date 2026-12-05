# include <bits/stdc++.h>
using namespace std;

int main() {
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
            cout<<"Add Expense selected."<<endl;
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