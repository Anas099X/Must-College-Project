#include <iostream>
#include <string>
using namespace std;
struct ApplicantNode {
int id;
string name;
ApplicantNode* next;
};
struct BSTNode {
    int id;
    ApplicantNode* record;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int id, ApplicantNode* rec) {
        this->id = id;
        record = rec;
        left = right = nullptr;
    }
};

BSTNode* getNode(int id, ApplicantNode* rec) {
    return new BSTNode(id, rec);
}