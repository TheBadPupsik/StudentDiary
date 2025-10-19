#include<iostream>
using namespace std;

class StudentDiary{
	string studentName;
	int size;
	double* grades;
public:
	StudentDiary(string name, int sz) {
		studentName = name;
		size = sz;
	}

	StudentDiary() {
		studentName = "";
		size = 12;
		grades = new double[size];
	}

	~StudentDiary() {
		delete[] grades;
	}

	void setGrade(int index, double grade) {
		if (index >= 0 && index < size) {
			grades[index] = grade;
		}
	}

	double getAverage() {
		double sum = 0;
		for (int i = 0; i < size; i++) {
			sum += grades[i];
		}
		return sum / size;
	}

	void Init() {
		cout << "Enter student name: ";
		cin >> studentName;
		grades = new double[size];
		for (int i = 0; i < size; i++) {
			cout << "Enter grade " << (i + 1) << ": ";
			cin >> grades[i];
		}
	}

	void InsertSort() {
		for (int i = 1; i < size; i++) {
			double key = grades[i];
			int j = i - 1;
			while (j >= 0 && grades[j] > key) {
				grades[j + 1] = grades[j];
				j--;
			}
			grades[j + 1] = key;
		}
	}

	void printSortedGrades() {
		cout << endl;
		cout << "Sorted grades: ";
		for (int i = 0; i < size; i++) {
			cout << grades[i] << " ";
		}
		cout << endl;
	}

	void PrintAverage() {
		cout << endl;
		cout << "Average grade: " << getAverage() << endl;
		cout << endl;
		if (getAverage() >= 10.7) {
			cout << "There will be a scholarship" << endl;
		}
		else {
			cout << "There will be no scholarship" << endl;
		}
	}

	void Print() {
		cout << "Student name: " << studentName << endl;
		cout << "Student marks:";
		for (int i = 0; i < size; i++) {
			cout << grades[i] << " ";
		}
		cout << endl;

	}

	bool changeGrade(int index, double newGrade) {
		if (index >= 0 && index < size) {
			grades[index] = newGrade;
			return true;
		}
		return false;
	}

};

int main() {
	int choice;
	StudentDiary student1;
	student1.Init();
	cout << "thx for your data" << endl;

	do {
		cout << "Choose an option: " << endl;
		cout << "1. Print student info" << endl;
		cout << "2. Print average grade" << endl;
		cout << "3. Sort and print grades" << endl;
		cout << "4. Change a grade" << endl;
		cout << "5. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice) {
		case 1:
			student1.Print();
			break;
		case 2:
			student1.PrintAverage();
			break;
		case 3:
			student1.InsertSort();
			student1.printSortedGrades();
			break;
		case 4: {
			int index;
			double newGrade;
			cout << "Enter the index of the grade to change (0-11): ";
			cin >> index;
			cout << "Enter the new grade: ";
			cin >> newGrade;
			if (student1.changeGrade(index, newGrade)) {
				cout << "Grade updated successfully." << endl;
			}
			else {
				cout << "Invalid index." << endl;
			}
			break;
		}
		case 5:
			cout << "Exiting..." << endl;
			break;
		default:
			cout << "Invalid choice." << endl;
		}
	} while (choice != 4);
}