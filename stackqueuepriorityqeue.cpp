#include <iostream>
#include <stack>
#include <queue> // queue এবং priority_queue উভয়ের জন্যই এই হেডার লাগে
#include <vector>
using namespace std;

int main()
{
    // ==========================================
    // ১. STACK (LIFO - Last In, First Out)
    // ==========================================
    cout << "--- 1. STACK ---" << endl;
    stack<int> s;
    s.push(1);
    s.push(2);
    s.emplace(3); // push-এর মতোই কাজ করে, তবে সরাসরি অবজেক্ট তৈরি করে

    cout << "Stack size: " << s.size() << endl; // 3
    cout << "Stack top: " << s.top() << endl;   // 3

    // swap() উদাহরণ: s-এর সব ডেটা s2-তে চলে যাবে এবং s খালি হয়ে যাবে
    stack<int> s2;
    s2.swap(s);
    cout << "After swap, s empty? " << (s.empty() ? "Yes" : "No") << endl; // Yes

    // Standard DSA Traversal Pattern (উল্টো ক্রমে প্রিন্ট হবে: 3 2 1)
    cout << "Stack elements (s2): ";
    while (!s2.empty())
    {
        cout << s2.top() << " ";
        s2.pop();
    }
    cout << "\n\n";

    // ==========================================
    // ২. QUEUE (FIFO - First In, First Out)
    // ==========================================
    cout << "--- 2. QUEUE ---" << endl;
    queue<int> q;
    q.push(1);
    q.push(2);
    q.emplace(3);

    cout << "Queue size: " << q.size() << endl;   // 3
    cout << "Queue front: " << q.front() << endl; // 1 (সবার আগে ঢুকেছে)
    cout << "Queue back: " << q.back() << endl;   // 3 (সবার শেষে ঢুকেছে)

    // Standard DSA Traversal Pattern (যেভাবে ঢুকেছে সেভাবেই প্রিন্ট হবে: 1 2 3)
    cout << "Queue elements: ";
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
    cout << "\n\n";

    // ==========================================
    // ৩. PRIORITY QUEUE (Max Heap - Default)
    // ==========================================
    cout << "--- 3. PRIORITY QUEUE (Max Heap) ---" << endl;
    priority_queue<int> max_pq; // ডিফল্টভাবে বড় ভ্যালু সবার উপরে (top) থাকে
    max_pq.push(10);
    max_pq.push(30);
    max_pq.emplace(20);

    cout << "Max PQ size: " << max_pq.size() << endl; // 3
    cout << "Max PQ top: " << max_pq.top() << endl;   // 30 (সবচেয়ে বড়টি)

    // বড় থেকে ছোট ক্রমে প্রিন্ট হবে: 30 20 10
    cout << "Max PQ elements: ";
    while (!max_pq.empty())
    {
        cout << max_pq.top() << " ";
        max_pq.pop();
    }
    cout << "\n\n";

    // ==========================================
    // ৪. PRIORITY QUEUE (Min Heap)
    // ==========================================
    cout << "--- 4. PRIORITY QUEUE (Min Heap) ---" << endl;
    // ছোট ভ্যালু সবার উপরে রাখার সিনট্যাক্স
    priority_queue<int, vector<int>, greater<int>> min_pq;
    min_pq.push(10);
    min_pq.push(30);
    min_pq.emplace(20);

    cout << "Min PQ top: " << min_pq.top() << endl; // 10 (সবচেয়ে ছোটটি)

    // ছোট থেকে বড় ক্রমে প্রিন্ট হবে: 10 20 30
    cout << "Min PQ elements: ";
    while (!min_pq.empty())
    {
        cout << min_pq.top() << " ";
        min_pq.pop();
    }
    cout << endl;

    return 0;
}