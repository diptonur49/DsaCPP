#include <iostream>
#include <map>           // map এবং multimap এর জন্য
#include <unordered_map> // unordered_map এর জন্য
#include <set>           // set এবং multiset এর জন্য
#include <unordered_set> // unordered_set এর জন্য
#include <string>

using namespace std;

bool comparator(pair<int, int> p1, pair<int, int> p2) {
if (p1.second < p2.second) return true;
if (p1.second > p2.second) return false;
if (p1.first < p2.first) return true;
return false;
}
// Usage: sort(vec.begin(), vec.end(), comparator greater<int>());

int main()
{
    // =========================================================================
    // 5.1 MAP FAMILY (Key-Value পেয়ার স্টোর করে)
    // =========================================================================

    // ১. std::map<Key, Value>
    // - ইউনিক Key গুলোকে ছোট থেকে বড় (Ascending / Lexicographical) ক্রমে সাজিয়ে রাখে।
    // - ভেতরে Self-Balancing BST (Red-Black Tree) ব্যবহার করে, তাই সব অপারেশন O(log n)।
    cout << "=== 1. MAP ===" << endl;
    map<string, int> m;

    // ডেটা ইনসার্ট বা আপডেট (Overwrite) করা
    m["tv"] = 500;
    m["laptop"] = 1000;
    m["watch"] = 200;
    m.insert({"headphones", 150});
    m.emplace("tablet", 300);
    m["tv"] = 550; // "tv" আগে থেকেই থাকায় নতুন Key তৈরি না হয়ে ভ্যালু ওভাররাইট হবে

    // প্রিন্ট করলে Key গুলো বর্ণানুক্রমে (Alphabetically) সাজানো দেখাবে:
    // headphones -> laptop -> tablet -> tv -> watch
    for (auto &p : m)
    {
        cout << p.first << ": " << p.second << endl;
    }

    // m.count(key): Key-টি ম্যাপে আছে কি না তা চেক করে (থাকলে 1, না থাকলে 0 রিটার্ন করে; ভ্যালু নয়!)
    cout << "Is 'laptop' present? " << m.count("laptop") << endl; // 1

    // m.find(key): Key-টি খুঁজে পেলে তার ইটারেটর রিটার্ন করে, না পেলে m.end() দেয়
    auto it_map = m.find("tablet");
    if (it_map != m.end())
    {
        cout << "Found: " << it_map->first << " = " << it_map->second << endl;
    }
    else
    {
        cout << "Not found!" << endl;
    }
    cout << endl;

    // ২. std::multimap<Key, Value>
    // - ডুপ্লিকেট Key অনুমোদন করে এবং Key গুলোকে Sorted রাখে (O(log n))।
    // - এখানে m[key] = val সিনট্যাক্স কাজ করে না, কারণ একই Key একাধিকবার থাকতে পারে।
    cout << "=== 2. MULTIMAP ===" << endl;
    multimap<string, int> mm;
    mm.insert({"tv", 500});
    mm.emplace("tv", 600); // একই "tv" Key আবার ইনসার্ট হলো
    mm.emplace("tv", 700);
    mm.emplace("phone", 300);

    // mm.erase(mm.find("tv")): শুধুমাত্র প্রথম "tv" এন্ট্রিটি ডিলিট করবে
    auto first_tv = mm.find("tv");
    if (first_tv != mm.end())
    {
        mm.erase(first_tv); // একটি "tv" ডিলিট হলো, বাকি দুটি থাকবে
    }
    cout << "Count of 'tv' after single erase: " << mm.count("tv") << endl; // 2

    // mm.erase("tv"): সরাসরি Key দিলে ওই নামের সবগুলো এন্ট্রি একসাথে ডিলিট হয়ে যাবে
    mm.erase("tv");
    cout << "Count of 'tv' after erase by key: " << mm.count("tv") << endl; // 0
    cout << endl;

    // ৩. std::unordered_map<Key, Value>
    // - ইউনিক Key স্টোর করে, তবে কোনো অর্ডার বা সর্টিং মেইনটেইন করে না (Random order)।
    // - ভেতরে Hashing ব্যবহার করে, তাই insert, erase, find, count গড়ে O(1) সময়ে হয়।
    // - DSA ও Competitive Programming-এ সবচেয়ে বেশি ব্যবহৃত হয় (Rare collision ক্ষেত্রে O(n))।
    cout << "=== 3. UNORDERED_MAP ===" << endl;
    unordered_map<string, int> um;
    um["apple"] = 10;
    um["banana"] = 20;
    um["cherry"] = 30;

    for (auto &p : um)
    {
        cout << p.first << " -> " << p.second << endl; // যেকোনো র‍্যান্ডম অর্ডারে প্রিন্ট হবে
    }
    cout << endl;

    // =========================================================================
    // 5.2 SET FAMILY (শুধুমাত্র ইউনিক বা ডুপ্লিকেট Key স্টোর করে)
    // =========================================================================

    // ৪. std::set<T>
    // - শুধুমাত্র ইউনিক ভ্যালু ছোট থেকে বড় (Sorted ascending) ক্রমে স্টোর করে।
    // - ডুপ্লিকেট ভ্যালু ইনসার্ট করলে তা ইগনোর করে (সাইজ বাড়ে না)। সব অপারেশন O(log n)।
    cout << "=== 4. SET & LOWER/UPPER BOUND ===" << endl;
    set<int> s;
    s.insert(10);
    s.insert(20);
    s.emplace(30);
    s.insert(20); // ডুপ্লিকেট হওয়ায় ইগনোর করবে

    cout << "Set size: " << s.size() << endl; // 3 (10, 20, 30)

    // lower_bound(val) vs upper_bound(val) উদাহরণ (ছবির উদাহরণ অনুযায়ী):
    set<char> chars = {'a', 'b', 'c', 'd'}; // ইউনিক ও সর্টেড: a, b, c, d

    // lower_bound('b'): 'b' অথবা 'b'-এর চেয়ে বড় প্রথম এলিমেন্টের ইটারেটর দেয় (>= key)
    auto lb = chars.lower_bound('b');
    if (lb != chars.end())
        cout << "lower_bound('b'): " << *lb << endl; // আউটপুট: 'b'

    // upper_bound('b'): 'b'-এর চেয়ে অবশ্যই বড় প্রথম এলিমেন্টের ইটারেটর দেয় (> key)
    auto ub = chars.upper_bound('b');
    if (ub != chars.end())
        cout << "upper_bound('b'): " << *ub << endl; // আউটপুট: 'c'
    cout << endl;

    // ৫. std::multiset<T>
    // - ডুপ্লিকেট এলিমেন্টসহ ছোট থেকে বড় (Sorted) ক্রমে স্টোর করে (O(log n))।
    cout << "=== 5. MULTISET ===" << endl;
    multiset<char> ms = {'a', 'a', 'b', 'b', 'b', 'c', 'c', 'd'};

    // এখানেও lower_bound('b') প্রথম 'b'-কে এবং upper_bound('b') প্রথম 'c'-কে পয়েন্ট করবে
    cout << "Multiset count of 'b': " << ms.count('b') << endl;            // 3
    cout << "Multiset lower_bound('b'): " << *ms.lower_bound('b') << endl; // 'b'
    cout << "Multiset upper_bound('b'): " << *ms.upper_bound('b') << endl; // 'c'

    // একটি 'b' ডিলিট করতে চাইলে ইটারেটর পাস করতে হবে: ms.erase(ms.find('b'))
    // সবগুলো 'b' ডিলিট করতে চাইলে ভ্যালু পাস করতে হবে: ms.erase('b')
    cout << endl;

    // ৬. std::unordered_set<T>
    // - ইউনিক এলিমেন্ট র‍্যান্ডম অর্ডারে স্টোর করে (O(1) average time)।
    // - এলিমেন্টগুলো সর্টেড থাকে না বলে এতে lower_bound() বা upper_bound() কাজ করে না।
    cout << "=== 6. UNORDERED_SET ===" << endl;
    unordered_set<int> us = {50, 10, 40, 10, 20}; // ডুপ্লিকেট 10 বাদ যাবে

    cout << "Unordered set elements: ";
    for (int x : us)
    {
        cout << x << " "; // র‍্যান্ডম অর্ডারে প্রিন্ট হবে
    }
    cout << endl;

    return 0;
}