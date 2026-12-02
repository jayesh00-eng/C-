#include <iostream>
using namespace std;


class LibraryItem
{
public:
    string title, author;

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    virtual ~LibraryItem() {}
};


class Book : public LibraryItem
{
public:
    bool issued = false;

    void checkOut()
    {
        issued = true;
        cout << "Book Issued Successfully!\n";
    }

    void returnItem()
    {
        issued = false;
        cout << "Book Returned Successfully!\n";
    }

    void displayDetails()
    {
        cout << "\nBook Name: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: "
             << (issued ? "Issued" : "Available") << endl;
    }
};

class DVD : public LibraryItem
{
public:
    bool issued = false;

    void checkOut()
    {
        issued = true;
        cout << "DVD Issued Successfully!\n";
    }

    void returnItem()
    {
        issued = false;
        cout << "DVD Returned Successfully!\n";
    }

    void displayDetails()
    {
        cout << "\nDVD Name: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: "
             << (issued ? "Issued" : "Available") << endl;
    }
};

int main()
{
    LibraryItem *item[10];
    int count = 0, choice;

    do
    {
        cout << "\n\n===== LIBRARY MANAGEMENT =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add DVD";
        cout << "\n3. Display Items";
        cout << "\n4. Check Out";
        cout << "\n5. Return Item";
        cout << "\n6. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        try
        {
            if(choice == 1 || choice == 2)
            {
                if(count >= 10)
                    throw "Library is Full!";

                if(choice == 1)
                    item[count] = new Book();
                else
                    item[count] = new DVD();

                cout << "Enter Title: ";
                cin >> item[count]->title;

                cout << "Enter Author: ";
                cin >> item[count]->author;

                count++;

                cout << "Item Added Successfully!";
            }

            else if(choice == 3)
            {
                for(int i = 0; i < count; i++)
                {
                    cout << "\nItem " << i + 1;
                    item[i]->displayDetails();
                }
            }

            else if(choice == 4 || choice == 5)
            {
                int n;

                cout << "Enter Item Number: ";
                cin >> n;

                if(n < 1 || n > count)
                    throw "Invalid Item Number!";

                if(choice == 4)
                    item[n-1]->checkOut();
                else
                    item[n-1]->returnItem();
            }

            else if(choice == 6)
            {
                cout << "Thank You!";
            }

            else
            {
                cout << "Invalid Choice!";
            }
        }

        catch(const char *msg)
        {
            cout << "\nError: " << msg;
        }

    } while(choice != 6);

    for(int i = 0; i < count; i++)
    {
        delete item[i];
    }

    return 0;
}

