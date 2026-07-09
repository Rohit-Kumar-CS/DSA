// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7, 3, 6};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int duplicates[size]; // Array to store duplicates
//     int dupIndex = 0;     // Index to keep track of where to store in duplicates array

//     // Initialize duplicates array with a value that won't be in the original array
//     for (int i = 0; i < size; i++) {
//         duplicates[i] = -1;
//     }

//     cout << "Your array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }

//     // Find duplicates
//     for (int i = 0; i < size; i++) {
//         for (int j = i + 1; j < size; j++) {
//             if (arr[i] == arr[j]) {
//                 bool isAlreadyAdded = false;

//                 // Check if the duplicate has already been added
//                 for (int k = 0; k < dupIndex; k++) {
//                     if (duplicates[k] == arr[i]) {
//                         isAlreadyAdded = true;
//                         break;
//                     }
//                 }

//                 // If not already added, add it to the duplicates array
//                 if (!isAlreadyAdded) {
//                     duplicates[dupIndex] = arr[i];
//                     dupIndex++;
//                 }
//             }
//         }
//     }

//     // Display duplicates
//     cout << "\nDuplicate elements: ";
//     for (int i = 0; i < dupIndex; i++) {
//         cout << duplicates[i] << " ";
//     }

//     return 0;
// }
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count[size] = {0};        // Array to store the count of each element
    bool checked[size] = {false}; // Array to keep track of checked elements

    cout << "Your array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Count occurrences of each element
    for (int i = 0; i < size; i++)
    {
        if (checked[i])
        {
            continue; // Skip if the element has already been checked
        }
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count[i]++;
                checked[j] = true; // Mark the duplicate as checked
            }
        }
    }

    // Display duplicate numbers and their counts
    cout << "Duplicate numbers and their counts: " << endl;
    for (int i = 0; i < size; i++)
    {
        if (count[i] > 0)
        {
            cout << "Number " << arr[i] << " appears " << count[i] + 1 << " times." << endl;
        }
    }

    return 0;
}
