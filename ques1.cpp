#include <iostream>
using namespace std;

int n;
int *arr = new int(n);

void input()
{
    cout << "ENTER N : ";
    cin >> n;

    cout << "\nENTER VALUES : \n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
}

void show()
{
    cout << "\n***********************\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "   ";
    }
    cout << "\n***********************\n";
}

int find(int wanted)
{
    for (int i = 0; i < n; i++)
    {
        if (wanted == arr[i])
        {

            return i;
        }
    }
    return -1;
}

void insert()
{
    int loc, value;
    cout << "ENTER LOCATION : ";
    cin >> loc;

    cout << "ENTER VALUE TO BE ENTERED : ";
    cin >> value;

    n++;
    for (int i = n - 1; i >= loc; i--)
    {
        arr[i + 1] = arr[i];
    }

    arr[loc] = value;
    show();
}

void erase()
{
    int value;
    cout << "ENTER VALUE TO BE REMOVED : ";
    cin >> value;

    int loc = find(value);
    if (loc != -1)
    {
        for (int i = loc; i < n; i++)
        {
            arr[i] = arr[i + 1];
        }
        n--;
        show();
        return;
    }
    cout << "INVALID VALUE .... " << endl;
}

void reverse()
{
    int l = 0, r = n - 1, temp;

    while (l < r)
    {
        temp = arr[l];
        arr[l] = arr[r];
        arr[r] = temp;

        l++, r--;
    }
    show();
}

int main()
{
    int loc;

    input();
    show();

    int num;
    cout << "ENTER THE OPERATION YOU WANT TO APPLY ON THE ARRAY : \n";
    cout << "1 -> INSERT\n2 -> REMOVE\n3 -> REVERSE\n4 -> FIND \n\nENTER YOUR CHOICE =  ";
    cin >> num;

    switch (num)
    {
    case 1:
        insert();
        break;

    case 2:
        erase();
        break;

    case 3:
        reverse();
        break;

    case 4:
        int value;
        cout << "ENTER VALUE TO BE FOUND = ";
        cin >> value;

        loc = find(value);
        if (loc != -1)
        {
            cout << "VALUE FOUND AT LOCATION : " << loc << endl;
        }
        else
        {
            cout << "INVALID VALUE !! ..." << endl;
        }
        break;

    default:
        cout << "INVALID CHOICE ..." << endl;
        break;
    }
}