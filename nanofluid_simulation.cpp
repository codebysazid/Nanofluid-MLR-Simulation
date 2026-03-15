#include <iostream>
#include <fstream>
#include <random>

using namespace std;

int main()
{
    ofstream outFile("nanofluid_data.csv");

    outFile << "Concentration_pct,Temperature_K,Heat_Transfer_Coeff\n";

    random_device rd;
    mt19937 rng(rd());

    uniform_real_distribution<double> dist_conc(0.1, 5.0);
    uniform_real_distribution<double> dist_temp(298.0, 350.0);

    normal_distribution<double> dist_noise(0.0, 15.0);

    for (int i = 0; i < 200; ++i)
    {
        double x1 = dist_conc(rng);
        double x2 = dist_temp(rng);
        double noise = dist_noise(rng);

        double y = 10.5 + (12.4 * x1) + (0.8 * x2) + noise;

        outFile << x1 << "," << x2 << "," << y << "\n";
    }

    outFile.close();
    cout << "Data successfully generated in nanofluid_data.csv!" << endl;

    return 0;
}
