#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
using namespace std;
// Ravind prajapati | 0902CS251094
int main() {
    double area,rain,eff,people,daily;
    cout << "Enter roof area (m2), annual rainfall (mm), efficiency (0-1), people, daily litres per person: ";
    if(!(cin>>area>>rain>>eff>>people>>daily) || !isfinite(area)||!isfinite(rain)||
       !isfinite(eff)||!isfinite(people)||!isfinite(daily)||area<=0||rain<0||
       eff<0||eff>1||people<=0||floor(people)!=people||daily<=0) {
        cerr << "Invalid input.\n"; return 1;
    }
    double harvest=area*rain*eff/1000;
    double demand=people*daily*365/1000;
    if(!isfinite(harvest)||!isfinite(demand)||demand<=0) { cerr << "Values too large or too small.\n"; return 1; }
    cout << fixed << setprecision(2) << "Harvest: " << harvest << " m3/year\nDemand: "
         << demand << " m3/year\nPotential ratio: " << 100*(harvest/demand)
         << "%\nDemand fulfilled: " << 100*min(1.0,harvest/demand)
         << "%\nConservation: Maintain filters, cover storage tanks and use efficient fixtures.\n";
}
