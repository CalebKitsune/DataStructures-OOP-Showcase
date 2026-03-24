#ifndef CandidateList_h
#define CandidateList_h
#include "CandidateType.h"
class Node;
class Node{
    public:
    CandidateType candidate;
    Node* next;

    Node() = default;
    Node(const Node& c){
        this->candidate = c.candidate;
        next = nullptr;
    }
    Node& operator= (const Node& c){
        this->candidate = c.candidate;
        next = nullptr;
        return *this;
    };
    Node(CandidateType c) : candidate(c), next(nullptr){};
};


class CandidateList{
    private:
    Node* first = nullptr;
    Node* last = nullptr;   
    int count = 0;
    void destroyList();
    
    bool isEmpty() const{
        if(first == nullptr){
            std::cout << "=> List is empty\n";
            return true;
        }
        return false;
    }
    public:
    
    CandidateList() = default;
    CandidateList(const CandidateList& c){
        Node* temp = c.first; 
        //temp always points at next node to copy 
        while(temp != nullptr){
            this->addCandidate(temp->candidate);
            temp = temp->next;
        }
    }
    CandidateList& operator= (const CandidateList& c){
        //clear list 
        this->destroyList();
        //copy paste above
        Node* temp = c.first; 
        //temp always points at next node to copy 
        while(temp != nullptr){
            this->addCandidate(temp->candidate);
            temp = temp->next;
        }
        return *this;
    }
    
    //since we are using unique_ptrs,
    //the list should auto delete out of scope
    ~CandidateList() {std::cout << "destructor called\n"; destroyList();} 
    void addCandidate(CandidateType candidate);
    int getWinner() const;
    bool searchCandidate(const int SSN) const;
    void printCandidateName(const int SSN) const;
    void printAllCandidates() const;
    void printCandidateCampusVotes(const int SSN, const int campusId) const;
    void printCandidateTotalVotes(int SSN) const;
    
};

#endif