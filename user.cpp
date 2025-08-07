#include <fstream>
#include <string>
using namespace std;

bool loginStudent(const string& id, const string& pwd) {
    ifstream in("students.csv");
    string line;
    while (getline(in, line)) {
        auto pos = line.find(',');
        if (pos == string::npos) continue;
        string sid = line.substr(0, pos);
        string spw = line.substr(pos + 1);
        if (sid == id && spw == pwd) return true;
    }
    return false;
}

bool registerStudent(const string& id, const string& pwd) {
    // Check if ID exists
    ifstream in("students.csv");
    string line;
    while (getline(in, line)) {
        auto pos = line.find(',');
        if (pos == string::npos) continue;
        string sid = line.substr(0, pos);
        if (sid == id) return false;
    }
    in.close();
    ofstream out("students.csv", ios::app);
    out << id << "," << pwd << endl;
    return true;
}
