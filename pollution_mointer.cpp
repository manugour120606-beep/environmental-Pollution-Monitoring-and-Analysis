
#include <iostream>
using namespace std;

int main() {
    int aqi, noise, limit;
    float ph, turbidity, oxygen;

    cout << "Enter AQI: ";
    cin >> aqi;

    cout << "Enter Water pH: ";
    cin >> ph;

    cout << "Enter Turbidity: ";
    cin >> turbidity;

    cout << "Enter Dissolved Oxygen: ";
    cin >> oxygen;

    cout << "Enter Noise Level (dB): ";
    cin >> noise;

    cout << "Enter Permissible Noise Limit: ";
    cin >> limit;

    cout << "\n--- Pollution Analysis Report ---\n";

    cout << "\nAir Quality: ";
    if(aqi <= 50)
        cout << "Good";
    else if(aqi <= 100)
        cout << "Satisfactory";
    else if(aqi <= 200)
        cout << "Moderate";
    else if(aqi <= 300)
        cout << "Poor";
    else if(aqi <= 400)
        cout << "Very Poor";
    else
        cout << "Severe";

    cout << "\nWater pH: ";
    if(ph >= 6.5 && ph <= 8.5)
        cout << "Normal";
    else
        cout << "Abnormal";

    cout << "\nDissolved Oxygen: " << oxygen << " mg/L";
    cout << "\nTurbidity: " << turbidity << " NTU";

    cout << "\nNoise Pollution: ";
    if(noise <= limit)
        cout << "Within Permissible Limit";
    else
        cout << "Exceeds Permissible Limit";

    cout << "\n\n--- Prevention Measures ---\n";

    if(aqi > 100)
        cout << "Plant trees and reduce vehicle emissions.\n";

    if(ph < 6.5 || ph > 8.5)
        cout << "Treat wastewater before discharge.\n";

    if(turbidity > 5)
        cout << "Use proper water filtration.\n";

    if(oxygen < 5)
        cout << "Reduce organic waste in water.\n";

    if(noise > limit)
        cout << "Use silencers and restrict unnecessary honking.\n";

    cout << "\nAnalysis Completed.";

    return 0;
}
