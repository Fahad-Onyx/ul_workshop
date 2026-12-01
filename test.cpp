


//create a cpp program create a dynamic allocated two
//dimensional matrices and calculate the sum of diagonals.

#include <iostream>
using namespace std;

int main() {
    int n;
    int**matrix;
    cout << "Enter the number of matrix: ";
    cin >> n;
    matrix = new int*[n];
    for(int i = 0; i < n; i++) {
        matrix[i] = new int[n];
    }
    cout << "nter elements of the matrix: ";
    for(int Rows = 0; Rows < n; Rows++)
        for(int Cols = 0; Cols < n; Cols++)
        cin>>matrix[Rows][Cols];
   
    int sum=0;
    for(int Rows = 0; Rows < n; Rows++)
    {
        for(int Cols = 0; Cols < n; Cols++)
        {
            if(Rows==Cols)
            {
                sum+=matrix[Rows][Cols];
            }
          
        }
    }
    cout<<"Sum of diagonal: "<<sum<<endl;


    return 0;
}