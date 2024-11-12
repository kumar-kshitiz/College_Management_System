#include <bits/stdc++.h>
using namespace std;

void generate_login_data() {
    ofstream outfile("login_data.txt");
    vector<string> branches = {"CSE", "ECE", "ECI", "CSD", "CSH"};
    vector<int> num_students = {210, 150, 70, 70, 70};
    vector<string> year_prefix = {"BT21", "BT22", "BT23", "BT24"}; // Prefix for each starting year

    for (size_t k = 0; k < year_prefix.size(); ++k) {
        for (size_t i = 0; i < branches.size(); ++i) {
            for (int j = 0; j < num_students[i]; ++j) {
                stringstream ss;
                ss << year_prefix[k] << branches[i] << setfill('0') << setw(3) << j + 1;
                string bt_id = ss.str();
                int password = rand() % 9000 + 1000; // Generate a 4-digit random password
                outfile << bt_id << " " << password << endl;
            }
        }
    }

    outfile.close();
    cout << "Login data has been generated and stored in login_data.txt" << endl;
}

int main() {
    srand(time(0)); // Seed for random number generation
    generate_login_data();
    return 0;
}