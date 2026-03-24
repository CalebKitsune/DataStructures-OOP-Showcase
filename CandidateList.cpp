#include "CandidateList.h"

void CandidateList::destroyList(){
    Node* temp_ptr;
    int numDel = 0;
    // std::cout << "# Deleted Nodes: " << numDel << std::endl;
    // std::cout << "# of nodes left: " << count << std::endl;
    //grab current, grab next, release current
    //start from first node
    //search node and:
    // 1. Decrement count
    // 2. grab pointer to next node
    // 3. release heap memory in *this node and decrement count
    // 4. Set first same as next*
    // 5. loop until first == nullptr (end of list)
    while(first != nullptr){
        std::cout << "Deleting Node at: " << (void*)first << std::endl;
        count--;
        numDel++;
        temp_ptr = first->next;
        delete first;
        first = temp_ptr;
        /*LOGIC ALSO WORKS FOR LAST CASE WHERE 
        FIRST == LAST, 
        count == n - (n-1) //(n is num of nodes):
        TEMP_PTR == NULLPTR
        free() MEMORY POINTED AT BY FIRST
        MAKE FIRST =  NULLPTR
        LOOP, BREAK LOOP CONDITION*/
        // std::cout << "# Deleted Nodes: " << numDel << std::endl;
        // std::cout << "# of nodes left: " << count << std::endl;
    }
    //handle candidateList.last logic here
    last = nullptr;

    //if count != 0, memory leak...yikes
    if(count != 0){
        std::cout << "MEMORY LEAK DETECTED"
                << std::endl << "cList.count = " << count;
    }
    if(first || last){
        std::cout << "ERROR WITH first AND last PTRS/n";
    }
}
void CandidateList::addCandidate(CandidateType candidate){
    count++;
    CandidateType copy = candidate;
    //add new node to end of list
    if(first == nullptr){
        last = new Node(copy);
        first = last;
        //if last->next != nullptr:
        //either constructor failed
        //or last does not point to last
        if(last->next != nullptr){
            std::cout << "error with addCandidate"; //or whatever idk
        }
        return;
    }
    last->next = new Node(copy);
    //set ptr from second last node to last node
    last = last->next;


}
int CandidateList::getWinner() const{
    //check empty list
    if(isEmpty()){return 0;}
    //handle list w/ >0 items
    int maxVotes(0), winnerSSN(0), currCandVot;
    Node* temp_ptr = first;

    while(temp_ptr!=nullptr){
        //Assuming no candidate has same # of votes
        currCandVot = temp_ptr->candidate.getTotalVotes();
        if (maxVotes < currCandVot){
            //replace
            winnerSSN = temp_ptr->candidate.getSSN();
            maxVotes = currCandVot;
        }
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
    return winnerSSN;
}
bool CandidateList::searchCandidate(const int SSN) const{
    if(isEmpty()){return false;} //check empty list
    
    Node* temp_ptr = first;
    int currSSN;
    while(temp_ptr!=nullptr){
        currSSN = temp_ptr->candidate.getSSN();
        if(SSN == currSSN){
            return true;
        }
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
    return false;
}
void CandidateList::printCandidateName(const int SSN) const{
    if(isEmpty()){} //check empty list
    
    Node* temp_ptr = first;
    int currSSN;
    while(temp_ptr!=nullptr){
        currSSN = temp_ptr->candidate.getSSN();
        if(SSN == currSSN){
            temp_ptr->candidate.printName();
            return;
        }
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
    std::cout << "=> SSN not in the list\n";
}
void CandidateList::printAllCandidates() const{
    if(isEmpty()){} //check empty list
    
    Node* temp_ptr = first;
    while(temp_ptr!=nullptr){
        temp_ptr->candidate.printCandidateInfo();
        
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
}
void CandidateList::printCandidateCampusVotes(const int SSN, const int campusId) const{
    if(isEmpty()){} //check empty list
    int currSSN;
    Node* temp_ptr = first;
    while(temp_ptr!=nullptr){
        currSSN = temp_ptr->candidate.getSSN();
        if(SSN == currSSN){
            std::cout << temp_ptr->candidate.getVotesByCampus(campusId) << std::endl;
        }
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
}
void CandidateList::printCandidateTotalVotes(const int SSN) const{
    if(isEmpty()){} //check empty list
    int currSSN;
    Node* temp_ptr = first;
    while(temp_ptr!=nullptr){
        currSSN = temp_ptr->candidate.getSSN();
        if(SSN == currSSN){
            std::cout << temp_ptr->candidate.getTotalVotes() << std::endl;
        }
        //traverse linked list
        temp_ptr = temp_ptr->next;
    }
}