#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;
// Ravind prajapati | 0902CS251094
int main() {
    const string names[] = {"Coal","Petroleum","Solar","Wind","Biomass"};
    double energy[5], total = 0, renewable = 0;
    for (int i=0;i<5;i++) {
        cout << names[i] << " (kWh): ";
        if (!(cin >> energy[i]) || !isfinite(energy[i]) || energy[i]<0) {
            cerr << "Enter nonnegative finite values.\n"; return 1;
        }
        total += energy[i];
        if(i>=2) renewable += energy[i];
    }
    if(total==0 || !isfinite(total)) { cerr << "Total must be positive and finite.\n"; return 1; }
    cout << fixed << setprecision(2);
    int maximum=0;
    for(int i=0;i<5;i++) {
        if(energy[i]>energy[maximum]) maximum=i;
        double percent=100*(energy[i]/total);
        cout << names[i] << " | " << (i>=2?"Renewable":"Non-renewable")
             << " | " << percent << "% | " << string(static_cast<int>(percent/2),'#') << '\n';
    }
    cout << "Total: " << total << " kWh\nRenewable: " << renewable
         << " kWh\nNon-renewable: " << total-renewable << " kWh\nMaximum: " << names[maximum] << '\n';
}
