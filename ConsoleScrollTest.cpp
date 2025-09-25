#include<iostream>
#include <chrono>
#include <thread>


using namespace std;

int main() {

  cout << "Waiting 1 second..." << endl;

  this_thread::sleep_for(chrono::milliseconds(1000));

  cout << "Done." << endl;
  return 0;
}
