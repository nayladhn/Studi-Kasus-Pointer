#include <iostream>
using namespace std;

int main() {

    int arr[] = {11, 22, 33, 44, 55};
    int p = 5;

    int *ptr = arr;

    int max = *ptr;
    int min = *ptr;
    int jumlah = 0;

    cout << "Array: ";

    for (int i = 0; i < p; i++) {

        cout << *(ptr + i) << " ";

        jumlah += *(ptr + i);

        if (*(ptr + i) > max)
            max = *(ptr + i);

        if (*(ptr + i) < min)
            min = *(ptr + i);
    }

    float rata = (float)jumlah / p;

    cout << endl;
    cout << "Max = " << max << endl;
    cout << "Min = " << min << endl;
    cout << "Jumlah = " << jumlah << endl;
    cout << "Rata-rata = " << rata << endl;

    return 0;
}
