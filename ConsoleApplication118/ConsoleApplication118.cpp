#include <iostream>
#include "Queue.h"
using namespace std;

int main(){
	Queue q;
	int arr[] = { 1,2,3,4,5 };

	for (int i = 0; i < 5; i++) {
		q.enqueue(arr[i]);
		
	}

	q.display();

	cout << q.isEmpty() << endl;

	while (!q.isEmpty()) {
		q.dequeue();
		q.display();
	}
	cout << q.isEmpty() << endl;

}

