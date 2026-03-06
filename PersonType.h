#ifndef PersonType_h
#define PersonType_h
#include <string>
#include <iostream>
using std::string;

class PersonType{
    private:
    //do not need to initialize fName and lName bc it
    //is not possible to guess a "default" name
    string fName;
    string lName;
    long long int SSN = 0;

    public:
    PersonType(string fName, string lName, long long int SSN) : fName(fName), lName(lName), SSN(SSN){}
    PersonType() = default;
    ~PersonType(){} //all memory auto released out of scope

    void setPersonInfo(const string& sfn, const string& sln, const long long int& newSSN);
    string getFirstName() const;
    string getLastName() const;
    long long int getSSN() const;
    void printName() const;
    void printPersonInfo() const;
    void printSSN() const;
};
#endif
