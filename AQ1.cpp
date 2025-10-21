// 1 Develop a Menu driven program to demonstrate the following operations of Arrays MENU
// Student ID: 1024030975
// Lakshay Singh
// Assignment Question 1 Solution
#include <iostream>
using namespace std;

int main()
{
    int arr[100], n = 0, choice, pos, val, key, i;

    while (true)
    {
        cout << "\n 1. CREATE \n 2. DISPLAY \n 3. INSERT \n 4. DELETE \n 5. LINEAR SEARCH \n 6. EXIT \n";
        cout << "Enter choice ";
        cin >> choice;

        if (choice == 6)
            break;

        switch (choice)
        {
        case 1:
            cout << "Enter size: ";
            cin >> n;
            cout << "Enter elements ";
            for (i = 0; i < n; i++)
                cin >> arr[i];
            break;

        case 2:
            if (n == 0)
                cout << "Array is empty\n";
            else
            {
                cout << "Array: ";
                for (i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << "\n";
            }
            break;

        case 3:
            cout << "Enter position and value: ";
            cin >> pos >> val;
            if (pos < 0 || pos > n)
            {
                cout << "Invalid position\n";
                break;
            }
            for (i = n; i >= pos; i--)
                arr[i] = arr[i - 1];
            arr[pos] = val;
            n++;
            break;

        case 4:
            cout << "Enter position: ";
            cin >> pos;
            if (pos < 0 || pos >= n)
            {
                cout << "Invalid position\n";
                break;
            }
            for (i = pos; i < n - 1; i++)
                arr[i] = arr[i + 1];
            n--;
            break;

        case 5:
            cout << "Enter key ";
            cin >> key;
            for (i = 0; i < n; i++)
            {
                if (arr[i] == key)
                {
                    cout << "Found at " << i + 1 << "\n";
                    break;
                }
            }
            if (i == n)
                cout << "Not found\n";
            break;
        }
    }

    return 0;
}
