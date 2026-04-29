#pragma once
#include <string>

using namespace std;

class Employee {
private:
    int id;
    string name;
    string email;
public:
    Employee(int id, const string& name, const string& email);
    void setName(const string& name);
    void setEmail(const string& email);
    void setId(int id);
    string getName() const;
    string getEmail() const;
    int getId() const;
};