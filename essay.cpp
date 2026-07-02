//Part A
// Q1
// the output is  5  7
// Q2
// the answer is set is the STL container that stores unique elements in sorted order
// Q3
// Log n
// Q4
// STL "Standard Template Library" consists of ready-to-use libraries that provide containers algorithms and iterators
// Q5
// push back ()
// Q6
// the output 3 this is capacity
// Q7
// -1
// Q8
// O(1)
// Q9
// If a recursive function never reaches its base case it will cause infinite recursion
// and eventually result in a stack overflow
// Q10
//pointer Stores the address of an element directly in memory it works with arrays and regular memory
//iterator is a special pointer it is used to navigate between STL container elements
//Works with vector list set and more

//Part B Essay Question
// 1- Array fixed size and ordered stored and allows duplicates and the size is O(1)
// Vector dynamic size and ordered stored and allows duplicates and the size is O(1)
// Set dynamic size and sorted automatically and does not allow duplicates and the size is log n

// 2- Binary Search is an algorithm used to find an element in a sorted array
// It works by repeatedly dividing the search range into two halves (right and left)

// 3- recursion is a technique where a function calls itself to solve a problem a base case is needed to stop the
// recursion it will cause infinite recursion and a stack overflow

//Part C Code Tracing
// Q1 the wrong here is
//auto x creates a copy of each element modifying x does not change the vector we should use (auto&) x

// Q2
//if we search for 100 lower_bound returns v.end() because no element is greater than or equal to 100

// Q3
//

// Q4
// after sorting the vector becomes {1, 2, 4, 5} lower_bound(3) returns an iterator to 4  the output is 2

//Part D Problem Solving
// problem 1
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<int, int> freq;
    int x;

    for (int i = 0; i < n; i++) {
        cin >> x;
        freq[x]++;
    }

    for (auto s : freq) {
        cout << s.first << " " << s.second << endl;
    }
}

// problem 2
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> a(n), prefix(n + 1, 0);



// problem 3
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    while (q--) {
        int x;
        cin >> x;

        if (binary_search(v.begin(), v.end(), x))
            cout << "YES"<<endl;
        else
            cout << "NO"<<endl;
    }
}

    //Part E Mini Project




    //Bonus
    void printReverse(int n) {
    if (n == 0)
        return;

    cout << n % 10 << " ";
    printReverse(n / 10);
}







