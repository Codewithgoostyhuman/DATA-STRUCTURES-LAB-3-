#include<iostream>
using namespace std;

class MyArray {
public:
	int* arr;
	int current;
	int capacity;
	MyArray(int cap) {
		arr = new int[cap];
		current = 0;
		capacity = cap;
	}
	MyArray() {
		arr = new int[10];
		current = 0;
		capacity = 10;
	}
	~MyArray() {
		delete[] arr;
	}

	void insert(int v) {
		if (current < capacity) {
			arr[current++] = v;
		}

	}
	void insertAtIndex(int value, int index) {
		if ((current < capacity) && (index < capacity) && (index >= 0)) {
			for (int i = current; i >= index; i--) {
				arr[i + 1] = arr[i];
			}
			arr[index] = value;
			current++;
		}
	}
	void deleteAtEnd() {
		if (capacity = 0) {
			cout << "Array is empty\n";
			return;
		}
		current--;
		cout << "Removed item from end\n";
	}
	void deleteAtIndex(int index) {
		if (index < 0 || index >= capacity) {
			cout << "Invalid index\n";
			return;
		}
		for (int i = index; i < current - 1; i++) {
			arr[i] = arr[i + 1];
		}
		current--;
	}
	void update(int index, int value) {
		if (index < 0 || index >= capacity) {
			cout << "Invalid index\n";
			return;
		}
		arr[index] = value;
	}
	int linearSearch(int key) {
		for (int i = 0; i < current; i++) {
			if (arr[i] == key) {
				return i;
			}
		}
		return -1;
	}
	void sortArray() {
		for (int i = 0; i < current - 1; i++) {
			for (int j = i + 1; j < current; j++) {
				if (arr[i] > arr[j]) {
					int temp = arr[i];
					arr[i] = arr[j];
					arr[j] = temp;
				}
			}
		}
	}
	void reverse() {
		for (int i = 0, j = current  - 1; i < j; i++, j--) {
			int temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
	void display() {
		for (int i = 0; i < current; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
};

int main() {
	/*MyArray arr1(20);
	cout << "Arr 1 capacity (parameterized): " << arr1.capacity << endl;
	arr1.display();*/
	MyArray arr2;
	cout << "Arr 2 capacity (unparameterized): " << arr2.capacity << endl;
	arr2.insert(10);
	arr2.insert(20);
	arr2.insert(340);
	arr2.insert(50);
	arr2.insert(630);
	arr2.insert(7000);
	arr2.insertAtIndex(40, 3);
	arr2.insert(8);
	arr2.insert(92);
	arr2.insert(100);
	cout << "Array 2: ";
	arr2.display();
	arr2.update(1,200);
	cout << "Array 2 after updation at 1: ";
	arr2.display();
	cout << "Finding 200\n";
	if (arr2.linearSearch(200) != -1) {
		cout << "Number found\n";
	}
	else {
		cout << "Number not found\n";
	}
	arr2.sortArray();
	cout << "Sorted Array: ";
	arr2.display();

	arr2.reverse();
	cout << "Reversed Array: ";
	arr2.display();
	return 0;
}