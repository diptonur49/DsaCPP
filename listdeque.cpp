#include <iostream>
#include<vector>
#include <list>
#include <deque>
#include <algorithm> // sort এবং reverse এর জন্য
using namespace std;

int main()
{
    list<int> l = {10, 20, 30};

    // ১. সামনে ও পেছনে যোগ করা
    l.push_back(40); // {10, 20, 30, 40}
    l.push_front(5); // {5, 10, 20, 30, 40}

    // ২. সামনে ও পেছন থেকে বাদ দেওয়া
    l.pop_back();  // 40 বাদ যাবে -> {5, 10, 20, 30}
    l.pop_front(); // 5 বাদ যাবে  -> {10, 20, 30}

    // ৩. প্রথম ও শেষ এলিমেন্ট দেখা
    cout << "Front: " << l.front() << ", Back: " << l.back() << endl; // 10, 30

    // ৪. মাঝখানে ইনসার্ট ও ডিলিট (ইটারেটর ব্যবহার করে)
    auto it = l.begin();
    advance(it, 1);   // ইটারেটরকে ১ ঘর সামনে (20 এর কাছে) নেওয়া হলো
    l.insert(it, 15); // 20 এর আগে 15 বসবে -> {10, 15, 20, 30}
    l.erase(it);      // 20 ডিলিট হবে -> {10, 15, 30}

    // ৫. লিস্টের নিজস্ব স্পেশাল ফাংশন (remove, reverse, sort)
    l.push_back(15); // {10, 15, 30, 15}
    l.remove(15);    // সবগুলো 15 মুছে ফেলবে -> {10, 30}
    l.reverse();     // উল্টে দেবে -> {30, 10}
    l.sort();        // ছোট থেকে বড় সাজাবে -> {10, 30}

    // প্রিন্ট করা
    cout << "List elements: ";
    for (int val : l)
        cout << val << " ";
    cout << endl;
    deque<int> dq = {10, 20, 30};

    // ১. সামনে ও পেছনে যোগ করা
    dq.push_back(40); // {10, 20, 30, 40}
    dq.push_front(5); // {5, 10, 20, 30, 40}

    // ২. ইনডেক্স দিয়ে সরাসরি অ্যাক্সেস (যা list-এ সম্ভব নয়)
    cout << "Index 2: " << dq[2] << endl;    // 20
    cout << "Index 3: " << dq.at(3) << endl; // 30

    // ৩. সামনে ও পেছন থেকে বাদ দেওয়া
    dq.pop_back();  // 40 বাদ যাবে -> {5, 10, 20, 30}
    dq.pop_front(); // 5 বাদ যাবে  -> {10, 20, 30}

    // ৪. মাঝখানে ইনসার্ট ও ডিলিট
    dq.insert(dq.begin() + 1, 15); // ইনডেক্স ১-এ 15 বসবে -> {10, 15, 20, 30}
    dq.erase(dq.begin() + 2);      // ইনডেক্স ২ (20) ডিলিট হবে -> {10, 15, 30}

    // ৫. সাইজ দেখা ও খালি করা
    cout << "Size: " << dq.size() << endl; // 3

    // প্রিন্ট করা
    cout << "Deque elements: ";
    for (int val : dq)
        cout << val << " ";
    cout << endl;

    dq.clear();                                                  // পুরো deque খালি করে ফেলবে
    cout << "Is empty? " << (dq.empty() ? "Yes" : "No") << endl; // Yes
    pair<int, int> p = {1, 5};                                   // p.first = 1, p.second = 5
    pair<string, int> p2 = {"Shradha", 5};
    pair<int, pair<char, int>> p3 = {1, {'a', 3}}; // access: p3.first, p3.second.first, p3.second.second
    vector<pair<int, int>>vec = {{1, 2}, {2, 3}};
    vec.push_back({4, 5});  // Requires an already-formed pair object {4, 5}
    vec.emplace_back(4, 5); // Constructs the pair in-place (push_back(4, 5) would fail!)

    return 0;
}
