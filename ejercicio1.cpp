#include <iostream>
#include <vector>
using namespace std;

long long bubbleComparaciones = 0, bubbleSwaps = 0;
long long quickComparaciones = 0, cambios = 0;

void bubbleSort(vector<float> &arr)
{
    int n = arr.size();
    for (int pasada = 0; pasada < n - 1; pasada++)
    {
        for (int i = 0; i < n - 1 - pasada; i++)
        {
            bubbleComparaciones++;
            if (arr[i] > arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
                bubbleSwaps++;
            }
        }
    }
}

int partition(vector<float> &arr, int low, int high)
{
    float pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        quickComparaciones++;
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
            cambios++;
        }
    }
    swap(arr[i + 1], arr[high]);
    cambios++;
    return i + 1;
}

void quickSort(vector<float> &arr, int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main()
{
    int n;
    cout << "Cantidad de elementos: ";
    cin >> n;

    vector<float> datos(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Elemento " << i + 1 << ": ";
        cin >> datos[i];
    }

    vector<float> copiaBubble = datos;
    vector<float> copiaQuick = datos;

    bubbleSort(copiaBubble);
    quickSort(copiaQuick, 0, n - 1);

    cout << "\nBubble Sort | Comparaciones: " << bubbleComparaciones
         << ", Intercambios: " << bubbleSwaps << endl;

    cout << "QuickSort   | Comparaciones: " << quickComparaciones
         << ", Intercambios: " << cambios << endl;

    cout << "\nResultado Bubble Sort: ";
    for (auto v : copiaBubble)
        cout << v << " ";
    cout << "\nResultado QuickSort: ";
    for (auto v : copiaQuick)
        cout << v << " ";
    cout << endl;

    return 0;
}