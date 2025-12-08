#include <iostream>
#include <string>
using namespace std;

// ==========================
// Student Class
// ==========================
class Student {
private:
    string name;
    int age;
    int* scores;        // pointer to dynamic array
    int scoreCount;

public:

    // -------- Constructor (with dynamic memory) --------
    Student(const string& n, int a, int count)
        : name(n), age(a), scoreCount(count)
    {
        scores = new int[scoreCount];     // allocate memory
        for (int i = 0; i < scoreCount; i++)
            scores[i] = 0;
    }

    // -------- Copy Constructor (Deep Copy) --------------
    Student(const Student& other)
    {
        name = other.name;
        age = other.age;
        scoreCount = other.scoreCount;

        scores = new int[scoreCount]; // deep copy
        for(int i = 0; i < scoreCount; i++)
            scores[i] = other.scores[i];
    }

    // -------- Destructor (free memory) --------
    ~Student()
    {
        delete[] scores;
    }

    // -------- Function using Reference --------
    void updateScore(int index, int& newScore)
    {
        if (index >= 0 && index < scoreCount)
            scores[index] = newScore;
    }

    // -------- Function returning reference --------
    int& at(int index)
    {
        return scores[index];  // return reference to element
    }

    // -------- Print Student Info --------
    void print() const {
        cout << "Name: " << name << "\nAge: " << age << "\nScores: ";
        for (int i = 0; i < scoreCount; i++)
            cout << scores[i] << " ";
        cout << "\n\n";
    }

    // -------- Getter using pointer --------
    int* getScores() { return scores; }
};


// ==========================
// Class manages dynamic array of students
// ==========================
class StudentDatabase {
private:
    Student** allStudents;   // pointer-to-pointer (dynamic list)
    int count;

public:

    StudentDatabase(int size)
    {
        count = size;
        allStudents = new Student*[count]; // allocate list of pointers
        for (int i = 0; i < count; i++)
            allStudents[i] = nullptr;
    }

    ~StudentDatabase()
    {
        // delete all students stored on heap
        for (int i = 0; i < count; i++)
            delete allStudents[i];
        delete[] allStudents;
    }

    // ----- Add student (pointer use) -----
    void addStudent(int index, Student* s)
    {
        if (index >= 0 && index < count)
            allStudents[index] = s;
    }

    // ---- Access student using pointer ----
    Student* getStudent(int index)
    {
        if (index >= 0 && index < count)
            return allStudents[index];
        return nullptr;
    }

    // ---- Print all students ----
    void showAll()
    {
        for(int i = 0; i < count; i++) {
            if (allStudents[i] != nullptr) {
                cout << "Student " << i+1 << ":\n";
                allStudents[i]->print();
            }
        }
    }
};


// =======================
// MAIN PROGRAM
// =======================
int main() 
{
    cout << "\n===== STUDENT MANAGEMENT SYSTEM (Pointers + References Example) =====\n";

    // Create a database for 3 students
    StudentDatabase db(3);

    // Create students dynamically
    Student* s1 = new Student("Alice", 20, 3);
    Student* s2 = new Student("Bob", 22, 3);

    // Add to database
    db.addStudent(0, s1);
    db.addStudent(1, s2);

    // Update using reference
    int newScore = 95;
    s1->updateScore(0, newScore);

    // Update by reference returned from function
    s1->at(1) = 88;   // reference returned from at()

    // Using pointer directly to score array
    int* bobScores = s2->getScores();
    bobScores[0] = 77;
    bobScores[1] = 85;

    // Show all
    db.showAll();

    cout << "===== END OF PROGRAM =====\n";
    return 0;
}
