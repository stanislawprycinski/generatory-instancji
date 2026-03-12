#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
void increasing(int* tab, int n);
void decreasing(int* tab, int n);
void shuffle(int* tab, int n);
void random(int* tab, int n);
void vshape(int* tab, int n);
void show(int* tab, int n);

int main() {
    int n;
    cin >> n;
    int* tab = new int[n];
    srand(time(NULL));
    random(tab, n);
    show(tab, n);
    increasing(tab, n);
    show(tab, n);
    decreasing(tab, n);
    show(tab, n);
    vshape(tab, n);
    show(tab, n);
    return 0;
}

void increasing(int * tab, int n)
{
    for (int i = 0; i < n; i++)
    {
        tab[i] = i;
    }
}
void decreasing(int* tab, int n)
{
    for (int i = 0; i < n; i++)
    {
        tab[i] = -i;
    }
}
void shuffle(int* tab, int n)
{
    for (int i = n - 1; i >= 2; i--)
    {
        int j = rand() % (i - 1) + 0;
        swap(tab[i], tab[j]);
    }
}
void random(int* tab, int n)
{
    increasing(tab, n);
    shuffle(tab, n);
}
void vshape(int * tab, int n)
{
    int i = 0;
    int j = n - 1;
    int k = 0;
    while (i < j)
    {
        tab[i] = k;
        tab[j] = k - 1;
        i++;
        j--;
        k = k - 2;
    }
    if (i = j)
        tab[i] = k;
}
void show(int* tab, int n)
{
    for (int i = 0; i < n; i++) { cout << tab[i] << " "; }
    cout << endl;
}
