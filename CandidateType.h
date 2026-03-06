#ifndef CandidateType_h
#define CandidateType_h
#include "PersonType.h"
#include <iostream>

const int NUM_OF_CAMPUSES = 4;

class CandidateType : public PersonType {
    private:
    //default values called by Default Constructor
    int TotalVotes = 0; //initialize to 0
    int CampusVotes[NUM_OF_CAMPUSES] = {0}; //initialize all elements to 0
    
    public:
    //defaults to default PersonType values
    //defaults to TotalVotes = 0
    //CampusVotes filled with 0s
    CandidateType() = default;
    ~CandidateType(){} //all memory auto released out of scope

    void updateVotesByCampus(const int& campusId, const int& numVotes);
    int getTotalVotes() const;
    int getVotesByCampus(const int& campusId) const;
    void printCandidateInfo() const;
    void printCandidateTotalVotes() const;
    void printCandidateCampusVotes(const int& campusId) const;
};

#endif