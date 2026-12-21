#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <algorithm>
using namespace std;
// Ravind prajapati | 0902CS251094
int main() {
    double aqi,ph,turb,oxygen,noise,limit;
    cout << "Enter AQI, pH, turbidity (NTU), dissolved oxygen (mg/L), noise (dB), noise limit (dB): ";
    if(!(cin>>aqi>>ph>>turb>>oxygen>>noise>>limit) ||
       !isfinite(aqi)||!isfinite(ph)||!isfinite(turb)||!isfinite(oxygen)||
       !isfinite(noise)||!isfinite(limit)||aqi<0||ph<0||ph>14||turb<0||oxygen<0||noise<0||limit<=0) {
        cerr << "Invalid measurements.\n"; return 1;
    }
    string category=aqi<=50?"Good":aqi<=100?"Satisfactory":aqi<=200?"Moderate":
                    aqi<=300?"Poor":aqi<=400?"Very Poor":"Severe";
    bool normal=ph>=6.5 && ph<=8.5;
    // Illustrative relative scores for comparison, not regulatory indices.
    double scores[]={aqi/300, max({0.0,(6.5-ph)/2,(ph-8.5)/2,turb/10, (5-oxygen)/5}),noise/limit};
    string names[]={"Air","Water","Noise"};
    cout << "AQI: " << category << "\npH: " << (normal?"Normal":"Outside range")
         << "\nNoise: " << (noise<=limit?"Within limit":"Exceeds limit") << '\n';
    int worst=0;
    for(int i=0;i<3;i++) {
        if(scores[i]>scores[worst]) worst=i;
        int bars=static_cast<int>(min(1.0,scores[i])*20);
        cout << names[i] << " relative score " << fixed << setprecision(2)
             << scores[i] << " | " << string(bars,'#') << '\n';
    }
    cout << "Highest relative score: " << names[worst]
         << "\nControls: Reduce emissions, treat wastewater and use noise barriers where needed.\n";
}
