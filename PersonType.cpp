#include "PersonType.h"
void PersonType::setPersonInfo(const string& sfn, const string& sln, const long long int& newSSN){
    fName = sfn;
    lName = sln;
    SSN = newSSN;
};

string PersonType::getFirstName() const{ return fName; }
string PersonType::getLastName() const{ return lName; }
long long int PersonType::getSSN() const{ return SSN; }

void PersonType::printName() const{
    std::cout << lName << ", " << fName << std::endl;
}

void PersonType::printPersonInfo() const{
    if (SSN == 0){
        std::cout << "No SSN available";
    }
    else{
        string temp = std::to_string(SSN);
        for (int i = 0; i < 10; i++){
            if(i == 3 || i == 5){
                std::cout << "-";
            }
            std::cout << temp[i];
        }
    }
    
    std::cout << " " 
        << ((fName.length() == 0) ? "(No First Name)" : fName) << " " 
        << ((lName.length() == 0) ? "(No Last Name)" : lName) << std::endl;
}

void PersonType::printSSN() const{
    if(SSN == 0){
        std::cout << "No SSN\n";
        return;
    }
    string temp = std::to_string(SSN);
    for (int i = 0; i < 10; i++){
        if(i == 3 || i == 5){
            std::cout << "-";
        }
        std::cout << temp[i];
    }
    std::cout << std::endl;
}