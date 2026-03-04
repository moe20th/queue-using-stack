#pragma once
#include<stack>
#include<iostream>
using namespace std;
class Queue
{
private:
	stack <int> s1;
	stack <int> s2;
public:
	bool isEmpty() {
		return(s1.empty() && s2.empty());
	}

	void enqueue(int input) {
		s1.push(input);
	}

	int dequeue() {
		int x;
		while (!s1.empty()) {
			s2.push(s1.top());
			s1.pop();
		}
		x = s2.top();
		s2.pop();
		
		while (!s2.empty()) {
			s1.push(s2.top());
			s2.pop();
		}
		return x;
	}

	void display() {
		while (!s1.empty()) {
			s2.push(s1.top());
			s1.pop();
		}
		while (!s2.empty()) {
			cout << s2.top() << " ";
			s1.push(s2.top());
			s2.pop();
		}
		cout << endl;

	}


};

