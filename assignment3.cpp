#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <limits>
using namespace std;
// Ravind prajapati | 0902CS251094
struct Species { string name, type, category; int count; bool endemic; };
int main() {
    // Illustrative local survey data; categories can overlap.
    vector<Species> data={
        {"Neem","Plant","Common",24,false},
        {"Banyan","Plant","Common",12,false},
        {"House sparrow","Animal","Common",18,false},
        {"Indian vulture","Animal","Endangered",3,false},
        {"Nilgiri tahr","Animal","Endangered",2,true}
    };
    long long total=0;
    int endangered=0, lowest=numeric_limits<int>::max();
    for(const auto& s:data) {
        cout << s.name << " | " << s.type << " | " << s.category
             << (s.endemic?" | Endemic":"") << " | " << s.count << '\n';
        total+=s.count;
        endangered+=s.category=="Endangered";
        if(s.count<lowest) lowest=s.count;
    }
    cout << "Species: " << data.size() << "\nPopulation: " << total
         << "\nEndangered: " << fixed << setprecision(2)
         << 100.0*endangered/data.size() << "%\nLowest: ";
    for(const auto& s:data) if(s.count==lowest) cout << s.name << " (" << s.count << ") ";
    cout << "\nConservation: Protect habitats of low-count species, monitor endangered populations and reduce disturbance.\n";
}
