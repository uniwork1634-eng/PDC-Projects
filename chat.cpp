#include <iostream>
#include <thread>
#include <vector>
using namespace std;

void handle_client(int id) {
    cout << "Client " << id << " connected." << endl;
    this_thread::sleep_for(chrono::seconds(1));
    cout << "Client " << id << " sent a message." << endl;
}

int main() {
    vector<thread> clients;
    for (int i = 1; i <= 3; i++) clients.push_back(thread(handle_client, i));
    for (int i = 0; i < 3; i++) clients[i].join();
    return 0;
}
