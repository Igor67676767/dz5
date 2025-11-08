#include <iostream>
#include <stack>
#include <queue>
#include <list>
#include <string>
using namespace std;

//4
void task4() {
    stack<string> s;
    cout << "Porozhniy: " << s.empty() << endl;
    s.push("Myach");
    cout << "Porozhniy pislya push: " << s.empty() << endl;
}

//5
void task5() {
    stack<string> steps;
    steps.push("Krok1");
    steps.push("Krok2");
    steps.push("Krok3");
    steps.pop();
    steps.pop();
    cout << "Zalyshylos: " << steps.size() << endl;
}

//6
class LimitedStack {
    stack<string> s;
    size_t capacity;
public:
    LimitedStack(size_t cap) : capacity(cap) {}
    void push(const string& item) {
        if (s.size() >= capacity)
            cout << "Povna korobka" << endl;
        else
            s.push(item);
    }
};

void task6() {
    LimitedStack box(2);
    box.push("Rich1");
    box.push("Rich2");
    box.push("Rich3");
}

//7
void task7() {
    queue<string> q;
    q.push("Anya");
    q.push("Bohdan");
    q.push("Vira");
    q.pop();
    cout << "Teper pershyy: " << q.front() << endl;
}

//8
void task8() {
    queue<string> q;
    cout << "Porozhnya: " << q.empty() << endl;
    q.push("Kit");
    cout << "Porozhnya pislya dodavannya: " << q.empty() << endl;
}

//9
void task9() {
    queue<string> q;
    q.push("1");
    q.push("2");
    q.push("3");
    string out = q.front(); q.pop();
    cout << "Vyishov: " << out << endl;
}

//10
void task10() {
    queue<string> q;
    q.push("A");
    q.push("B");
    q.push("V");
    q.pop();
    cout << "Rozmir: " << q.size() << endl;
}

//11
void task11() {
    queue<string> q;
    q.push("A");
    q.push("B");
    q.push("V");
    string served = q.front(); q.pop();
    cout << "Obsluhovano: " << served << endl;
    q.push(served);
    cout << "Poryadok: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

//12
void task12() {
    queue<string> q;
    q.push("Panda");
    q.push("Zaychyk");
    cout << "Pershyy: " << q.front() << endl;
    cout << "Rozmir: " << q.size() << endl;
}

//13
void task13() {
    list<int> lst;
    lst.push_front(3);
    lst.push_front(2);
    lst.push_front(1);
    for (int x : lst) cout << x << "→";
    cout << endl;
}

//14
void task14() {
    list<int> lst;
    lst.push_back(1);
    lst.push_back(2);
    lst.push_back(3);
    for (int x : lst) cout << x << "→";
    cout << endl;
}

//15
void task15() {
    list<int> lst = { 5, 7, 9 };
    bool found = false;
    for (int x : lst)
        if (x == 7) found = true;
    cout << (found ? "Ye" : "Nema") << endl;
}

//16
void task16() {
    list<int> lst = { 10, 20, 30 };
    lst.pop_front();
    for (int x : lst) cout << x << "→";
    cout << endl;
}

//17
void task17() {
    list<int> lst = { 1, 3 };
    auto it = find(lst.begin(), lst.end(), 1);
    if (it != lst.end()) lst.insert(next(it), 2);
    for (int x : lst) cout << x << "→";
    cout << endl;
}
