#include <iostream>
#include <string>
#include <vector>
#include <fstream>


using namespace std;

struct Student {
  int stu_ID;
  string stu_FIO;
  int stu_AGE;
};

struct Grade {
int gra_Bal;
int gra_ID;
};

void saveStudents(const vector<Student>& students) {
ofstream file("data/students.csv");
  if (!file.is_open()) {
    cerr << "Не удалось открыть файл" << endl;
    return;
  }
  for (const Student& s : students) {
    file << s.stu_ID << "," << s.stu_FIO << "," << s.stu_AGE << endl;
  }
}

int main() {

  vector<Student> students;
  students.push_back({1, "Vir Hrom Tuz", 16});
  saveStudents(students);



  
  return 0;
}
