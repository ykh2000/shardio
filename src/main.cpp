//
// Created by Yash Khanduja on 2026-12-29.
//



#include <iostream>
#include <thread>

using namespace std;
// Is a normal function - turned into "work performed" by amother threead when passed through - Std::Thread

void worker(int id) {
    cout << "Worker " << id
         << " running on thread "
         << this_thread::get_id() << '\n';//retrieves the thread identifier
}

int main() {
    cout << "Network Engine starting...\n";

    thread t1(worker, 0);
    thread t2(worker, 1);

    t1.join();
    t2.join();

    cout << "All workers finished.\n";
    return 0;
}

