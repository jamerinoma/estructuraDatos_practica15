#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<float> &arr)
{
    int n = arr.size();
    for (int pasada = 0; pasada < n - 1; pasada++)
    {
        for (int i = 0; i < n - 1 - pasada; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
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
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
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

    cout << "\nMenu de opciones:\n";
    cout << "1. Ordenar con Bubble Sort\n";
    cout << "2. Ordenar con QuickSort\n";
    cout << "3. Ejecutar ambos y comparar\n";
    cout << "Seleccione una opcion: ";

    int opcion;
    cin >> opcion;

    vector<float> copiaBubble = datos;
    vector<float> copiaQuick = datos;

    switch (opcion)
    {
    case 1:
        bubbleSort(copiaBubble);
        cout << "\nResultado Bubble Sort: ";
        for (auto v : copiaBubble)
            cout << v << " ";
        break;
    case 2:
        quickSort(copiaQuick, 0, n - 1);
        cout << "\nResultado QuickSort: ";
        for (auto v : copiaQuick)
            cout << v << " ";
        break;
    case 3:
        bubbleSort(copiaBubble);
        quickSort(copiaQuick, 0, n - 1);
        cout << "\nResultado Bubble Sort: ";
        for (auto v : copiaBubble)
            cout << v << " ";
        cout << "\nResultado QuickSort : ";
        for (auto v : copiaQuick)
            cout << v << " ";
        break;
    default:
        cout << "Opcion invalida.\n";
    }

    cout << endl;
    return 0;
}