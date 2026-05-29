#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

//Function for the first thread
void countUp() {
    cout << "Thread 1 counting from 0 to 20:" << endl;

    for (int i = 0; i <= 20; i++) {
        cout << i << endl;
        this_thread::sleep_for(chrono::milliseconds(200));
    }

    cout << "Thread 1 finished counting up." << endl;
}

//Function for the second thread
void countDown() {
    cout << "Thread 2 counting down from 20 to 0:" << endl;

    for (int i = 20; i >= 0; i--) {
        cout << i << endl;
        this_thread::sleep_for(chrono::milliseconds(200));
    }

    cout << "Thread 2 finished counting down." << endl;
}

int main() {
    cout << "Counter Program Started" << std::endl;

    thread threadOne(countUp);

    //Wait for thread one to finish before starting the second thread
    threadOne.join();

    thread threadTwo(countDown);

    //Wait for thread two to finish before ending the program
    threadTwo.join();

    cout << "Counter Program Finished" << endl;

    return 0;
}


