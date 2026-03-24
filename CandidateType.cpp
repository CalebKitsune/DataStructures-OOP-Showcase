#include "CandidateType.h"

void CandidateType::updateVotesByCampus(const int& campusId, const int& numVotes){
    if(campusId >= NUM_OF_CAMPUSES){
        std::cout << "Invalid input for campus ID" << std::endl;
    }
    CampusVotes[campusId] += numVotes;
    TotalVotes += numVotes;
}

int CandidateType::getTotalVotes() const{ return TotalVotes;}

int CandidateType::getVotesByCampus(const int& campusId) const{
    if(campusId >= NUM_OF_CAMPUSES){
        std::cout << "Invalid input for campus ID" << std::endl; 
        return 0;
    }
    return CampusVotes[campusId];
}

void CandidateType::printCandidateInfo() const{
    //###-##-#### - lName, fName
    //for future readability, consider macro which
    //auto converts SSN integer to ###-##-####
    if (getSSN()== 0){
        std::cout << "No SSN available";
    }
    else{
        string temp = std::to_string(getSSN());
        for (int i = 0; i < 10; i++){
            if(i == 3 || i == 5){
                std::cout << "-";
            }
            std::cout << temp[i];
        }
    }

    std::cout << " - " 
    << ((getLastName().length() == 0) ? "(No Last Name)" : getLastName()) << ", "
    << ((getFirstName().length() == 0) ? "(No First Name)" : getFirstName()) << std::endl; 

}

void CandidateType::printCandidateTotalVotes() const{
    std::cout << "Total Votes (all campuses): " 
            << getTotalVotes();
    std::cout << std::endl;
}

void CandidateType::printCandidateCampusVotes(const int& campusId) const{
    std::cout << "Campus " << campusId 
            << " total votes: " << getVotesByCampus(campusId);
    std::cout << std::endl;
}