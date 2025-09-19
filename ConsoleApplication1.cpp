using namespace std;
#include <iostream>

int main()
{
    //1
    float a, b, sum, dob, SR;
    cout << "vvedit pershe chislo: ";
    cin >> a;
    cout << "\nvvedit druge chislo: ";
    cin >> b;
    sum = a + b;
    dob = a * b;
    SR = (a + b) / 2;
    cout << "suma: " << sum;
    cout << "\ndobutok: " << dob;
    cout << "\nserednye arifmetichne: " << SR;
    //2
    float a_2, b_2, c_2, sum_2, dob_2, SR_2;
    cout << "vvedit pershe chislo: ";
    cin >> a_2;
    cout << "\nvvedit druge chislo: ";
    cin >> b_2;
    cout << "\nvvedit tretye chislo: ";
    cin >> c_2;
    sum = a_2 + b_2 + c_2;
    dob = a_2 * b_2 * c_2;
    SR = (a_2 + b_2 + c_2) / 3;
    cout << "suma: " << sum_2;
    cout << "\ndobutok: " << dob_2;
    cout << "\nserednye arifmetichne: " << SR_2;
    //3
    float kilkist, tsina, znigka, zagalna;
    cout << "vvedit tsinu noutbukiv: ";
    cin >> tsina;
    cout << "\nvvedit kilkist noutbukiv: ";
    cin >> kilkist;
    cout << "\nvvedit znigku: ";
    cin >> znigka;
    zagalna = (tsina* kilkist)*(1-(znigka/100));
    cout << "\nzagalna suma noutbukiv: " << zagalna;
    //4
    int ugody, zarplata;
    cout << "vvedit kilkist ugod: ";
    cin >> ugody;
    zarplata = 100;
    while (ugody != 0)
    {
        zarplata = zarplata + ((zarplata / 100) * 5);
        ugody = ugody - 1;
    }
    cout << "\nzarplata = " << zarplata << "$";
    //5
    #include <iostream>
    #include <cmath> // для функції floor
        using namespace std;

    double GB; 
    double Bps;
    cout << "vvedit rozmir failu (GB): ";
    cin >> GB;
    cout << "vvedit shvidkist internet zuyednannya (bit/s): ";
    cin >> Bps;
    double Bits = GB * 1024 * 1024 * 1024 * 8;
    double secundy = Bits / Bps;
    int hours = secundy / 3600;
    int minutes = ((int)secundy % 3600) / 60;
    int seconds = (int)secundy % 60;
    cout << "fail zavantagitsya za : " << hours << "godyn " << minutes << " hvilyn " << seconds << " secund" << endl;

}
