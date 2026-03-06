/*
Caleb Dufour
COMPR120, SPRING 2026
February 23, 2026
Object Oriented Programming Project

Collaboration:
    cppreference.com
    w3schools.com/cpp*/

#include <iostream>
#include <fstream>
#include "PersonType.h"
#include "CandidateType.h"
#include "CandidateList.h"
void tests(CandidateList* c){
    std::cout << "Address of candidateList: " << (void*)c << std::endl;
    std::cout << "Winner's SSN: " << c->getWinner() << std::endl;
    std::cout << "Search for 123456789: " << c->searchCandidate(123456789) << std::endl;;
    std::cout << "Search for 111223333: " << c->searchCandidate(111223333)<< std::endl;;
    std::cout << "Print winning candidate's name candidate name: "; c->printCandidateName(c->getWinner());
    std::cout << "Print all candidates: \n"; c->printAllCandidates();
    std::cout << "Print Winner Campus 0 Votes: "; c->printCandidateCampusVotes(c->getWinner(), 0);
    std::cout << "Print Winner Campus 1 Votes: "; c->printCandidateCampusVotes(c->getWinner(), 1);
    std::cout << "Print Winner Campus 2 Votes: "; c->printCandidateCampusVotes(c->getWinner(), 2);
    std::cout << "Print Winner Campus 3 Votes: "; c->printCandidateCampusVotes(c->getWinner(), 3);
    std::cout << "Print Winner Total Votes: "; c->printCandidateTotalVotes(c->getWinner());
}
void testAllCampuses(CandidateType t){
    t.printCandidateCampusVotes(0);
    t.printCandidateCampusVotes(1);
    t.printCandidateCampusVotes(2);
    t.printCandidateCampusVotes(3);
}
void testCand(CandidateType t){
    t.printPersonInfo();
    testAllCampuses(t);
    t.printCandidateTotalVotes();
}
int main(){
    CandidateList gs;
    
    std::fstream LoC("Candidate_data.txt");
    std::string fname(""), lname("");
    int SSN, votes0, votes1, votes2, votes3;
    //assume at least one valid candidate
    LoC >> SSN >> fname >> lname >> votes0 >> votes1 >> votes2 >> votes3; 
    while(SSN != -999) {
        CandidateType ca;
        ca.setPersonInfo(fname, lname, SSN);
        ca.updateVotesByCampus(0, votes0);
        ca.updateVotesByCampus(1, votes1);
        ca.updateVotesByCampus(2, votes2);
        ca.updateVotesByCampus(3, votes3);
        gs.addCandidate(ca);
        LoC >> SSN >> fname >> lname >> votes0 >> votes1 >> votes2 >> votes3;
    };
    tests(&gs);

    std::cout << "TEST COPY CONSTR & ASSIGN\n\n";
    CandidateList gsCopyConstr(gs);
    //tests(&gsCopyConstr);
    CandidateList gsCopyAssin = gs;
    tests(&gsCopyAssin);
    return 0;
}