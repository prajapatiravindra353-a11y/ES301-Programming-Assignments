#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;
// Ravind prajapati | 0902CS251094
int main() {
    const string levels[]={"Producer","Primary","Secondary","Tertiary"};
    const string ecosystems[]={"Forest","Grassland"};
    for (const auto& ecosystem:ecosystems) {
        double energy;
        cout << ecosystem << " producer energy (kJ): ";
        if(!(cin>>energy) || !isfinite(energy) || energy<=0) {
            cerr << "Enter positive finite energy.\n"; return 1;
        }
        cout << fixed << setprecision(2) << "Level | Energy (kJ) | Not passed on (kJ) | Graph\n";
        for(int i=0;i<4;i++) {
            // Terminal level has no next level in this model.
            double lost=i==3?energy:energy*0.9;
            int bars=static_cast<int>(40*pow(0.1,i));
            cout << levels[i] << " | " << energy << " | " << lost << " | "
                 << string(bars,'#') << '\n';
            if(i<3) energy*=0.1;
        }
    }
    cout << "Compare the tables to see how starting energy affects each level.\n";
}
