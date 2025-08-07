#include <fstream>
#include <string>
using namespace std;

bool loginAdmin(const string& id, const string& pwd) {
    ifstream in("admins.csv");
    string line;
    while (getline(in, line)) {
        auto pos = line.find(',');
        if (pos == string::npos) continue;
        string aid = line.substr(0, pos);
        string apw = line.substr(pos + 1);
        if (aid == id && apw == pwd) return true;
    }
    return false;
}

bool registerAdmin(const string& id, const string& pwd) {
    // Check if ID exists
    ifstream in("admins.csv");
    string line;
    while (getline(in, line)) {
        auto pos = line.find(',');
        if (pos == string::npos) continue;
        string aid = line.substr(0, pos);
        if (aid == id) return false;
    }
    in.close();
    ofstream out("admins.csv", ios::app);
    out << id << "," << pwd << endl;
    return true;
}
