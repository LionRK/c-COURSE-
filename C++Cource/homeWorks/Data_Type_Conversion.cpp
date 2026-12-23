#include <iostream>
#include <string>
using namespace std;
int main()
{
    string st1 = "43.22";

    int st1i = stoi(st1);
    float st1f = stof(st1);
    double st1d = stod(st1);

    int N1 = 20;
    string N1s = to_string(N1);
    
    double N2 = 33.5;
    string N2s = to_string(N2);

    float N3 = 55.23;
    string N3s = to_string(N3);
    int N3i = (int)N3;

    cout << st1 << endl << st1i << endl << st1f << endl << st1d << endl << N1 << endl << N1s << endl << N2 << endl << N2s << endl << N3 << endl << N3s << endl << N3i;


    return 0;
}