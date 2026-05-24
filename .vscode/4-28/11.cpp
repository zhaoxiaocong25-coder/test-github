#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int MAX_COURSES_PER_STUDENT = 3;

class Course {
private:
    string id;
    string name;
    int capacity;
    int selectedCount;
    vector<string> students;

public:
    static int totalCourses;
    static int totalSelections;

    Course(string i, string n, int c)
        : id(i), name(n), capacity(c), selectedCount(0) {
        totalCourses++;
    }

    string getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    int getCapacity() const {
        return capacity;
    }

    int getSelectedCount() const {
        return selectedCount;
    }

    int getRemaining() const {
        return capacity - selectedCount;
    }

    bool hasStudent(string stuId) {
        for (string s : students) {
            if (s == stuId)
                return true;
        }
        return false;
    }

    bool addStudent(string stuId) {
        if (selectedCount >= capacity)
            return false;

        if (hasStudent(stuId))
            return false;

        students.push_back(stuId);
        selectedCount++;
        totalSelections++;

        return true;
    }

    bool removeStudent(string stuId) {
        for (auto it = students.begin(); it != students.end(); it++) {
            if (*it == stuId) {
                students.erase(it);
                selectedCount--;
                totalSelections--;
                return true;
            }
        }
        return false;
    }

    void show() const {
        cout << "课程编号：" << id << endl;
        cout << "课程名称：" << name << endl;
        cout << "课程容量：" << capacity << endl;
        cout << "已选人数：" << selectedCount << endl;
        cout << "剩余名额：" << getRemaining() << endl;
    }
};

int Course::totalCourses = 0;
int Course::totalSelections = 0;

class Student {
private:
    string id;
    vector<string> courses;

public:
    Student(string i) : id(i) {}

    string getId() const {
        return id;
    }

    bool hasCourse(string courseId) {
        for (string c : courses) {
            if (c == courseId)
                return true;
        }
        return false;
    }

    bool addCourse(string courseId) {
        if (courses.size() >= MAX_COURSES_PER_STUDENT)
            return false;

        if (hasCourse(courseId))
            return false;

        courses.push_back(courseId);
        return true;
    }

    bool removeCourse(string courseId) {
        for (auto it = courses.begin(); it != courses.end(); it++) {
            if (*it == courseId) {
                courses.erase(it);
                return true;
            }
        }
        return false;
    }

    void showCourses() {
        cout << "学生学号：" << id << endl;

        if (courses.empty()) {
            cout << "暂无选课" << endl;
            return;
        }

        cout << "已选课程：" << endl;

        for (string c : courses) {
            cout << c << endl;
        }
    }
};

class CourseSystem {
private:
    vector<Course> courses;
    vector<Student> students;

public:
    void addCourse(string id, string name, int cap) {
        courses.push_back(Course(id, name, cap));
    }

    Course* findCourse(string id) {
        for (auto &c : courses) {
            if (c.getId() == id)
                return &c;
        }
        return nullptr;
    }

    Student* findStudent(string id) {
        for (auto &s : students) {
            if (s.getId() == id)
                return &s;
        }

        students.push_back(Student(id));
        return &students.back();
    }

    void showAllCourses() {
        for (auto &c : courses) {
            c.show();
            cout << "-------------------" << endl;
        }
    }

    void queryCourse(string id) {
        Course* c = findCourse(id);

        if (c)
            c->show();
        else
            cout << "课程不存在！" << endl;
    }

    void selectCourse(string stuId, string courseId) {
        Course* c = findCourse(courseId);

        if (!c) {
            cout << "课程不存在！" << endl;
            return;
        }

        Student* s = findStudent(stuId);

        if (s->hasCourse(courseId)) {
            cout << "不能重复选课！" << endl;
            return;
        }

        if (!s->addCourse(courseId)) {
            cout << "学生选课已达上限！" << endl;
            return;
        }

        if (!c->addStudent(stuId)) {
            s->removeCourse(courseId);
            cout << "课程已满！" << endl;
            return;
        }

        cout << "选课成功！" << endl;
    }

    void dropCourse(string stuId, string courseId) {
        Course* c = findCourse(courseId);

        if (!c) {
            cout << "课程不存在！" << endl;
            return;
        }

        Student* s = findStudent(stuId);

        if (!s->hasCourse(courseId)) {
            cout << "该学生未选该课程！" << endl;
            return;
        }

        s->removeCourse(courseId);
        c->removeStudent(stuId);

        cout << "退课成功！" << endl;
    }

    void showStudentCourses(string stuId) {
        Student* s = findStudent(stuId);
        s->showCourses();
    }

    void showStatistics() {
        cout << "课程总数：" << Course::totalCourses << endl;
        cout << "总选课人次：" << Course::totalSelections << endl;
    }
};

int main() {
    CourseSystem system;

    system.addCourse("C001", "高等数学", 3);
    system.addCourse("C002", "大学英语", 2);
    system.addCourse("C003", "数据结构", 2);

    int choice;

    while (true) {
        cout << "\n===== 学生选课系统 =====" << endl;
        cout << "1. 查看所有课程" << endl;
        cout << "2. 查询课程" << endl;
        cout << "3. 选课" << endl;
        cout << "4. 退课" << endl;
        cout << "5. 查看学生选课" << endl;
        cout << "6. 查看统计信息" << endl;
        cout << "0. 退出" << endl;

        cin >> choice;

        if (choice == 0)
            break;

        string stuId, courseId;

        switch (choice) {
        case 1:
            system.showAllCourses();
            break;

        case 2:
            cout << "输入课程编号：";
            cin >> courseId;
            system.queryCourse(courseId);
            break;

        case 3:
            cout << "输入学号：";
            cin >> stuId;
            cout << "输入课程编号：";
            cin >> courseId;
            system.selectCourse(stuId, courseId);
            break;

        case 4:
            cout << "输入学号：";
            cin >> stuId;
            cout << "输入课程编号：";
            cin >> courseId;
            system.dropCourse(stuId, courseId);
            break;

        case 5:
            cout << "输入学号：";
            cin >> stuId;
            system.showStudentCourses(stuId);
            break;

        case 6:
            system.showStatistics();
            break;

        default:
            cout << "输入错误！" << endl;
        }
    }

    return 0;
}