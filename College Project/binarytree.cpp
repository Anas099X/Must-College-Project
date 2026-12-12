#include <iostream>
#include "main.h"
using namespace std;



struct Node {

	Application data;

	Node *right, *left;
};





class BinaryTree {



public:




	Node* getNode(Application data) {
		
		Node* new_Node = new Node();

		new_Node->data = data;

		new_Node->left = new_Node->right = nullptr;

		return new_Node;
	}


	Node* Sort(Node* root, Application data) {

		if (root == NULL) {
			root = getNode(data);

			return root;
		}


		if (data.id < root->data.id) {

			root->left = Sort(root->left, data);
		}
		else {
			root->right = Sort(root->right, data);
		}
		
		return root;


	}

	Node* Construct(Application arr[], int arr_size) {

		if (arr_size == 0) {
			return NULL;
		}

		Node* root = NULL;
        
		for (int i = 0; i < arr_size; i++) {
			if (arr[i].id == 0) continue;
			root = Sort(root, arr[i]);
		}

		return root;
	}


	bool InOrderBST(Node* root, int search) {
		if (root == nullptr) return false;

		if (root->data.id == search) {
			cout << "\n Application Found. Here are Details:\n\n";
			cout << " > Application ID: " << root->data.id << endl;
			cout << " > Applicant ID: " << root->data.applicant_id << endl;
			cout << " > Destination: " << root->data.destination << endl;
			cout << " > Visa Type: " << root->data.visa_type << endl;
			cout << " > Status: " << root->data.status << endl;
			return true;
		}

		if(search < root->data.id){

		  InOrderBST(root->left, search);
		}
		else {
			InOrderBST(root->right, search);
		}
	}

	 Application* GetItem(Node* root, int search) {

		if (root == nullptr) return nullptr;

		if (root->data.id == search) {

			return &root->data;

		}

		if (search < root->data.id) {

			InOrderBST(root->left, search);
		}
		else {
			InOrderBST(root->right, search);
		}
	}


	void InOrderTraversal(Node* root) {

		if (root == nullptr) return;


		InOrderTraversal(root->left);
		cout << root->data.id << endl;
		InOrderTraversal(root->right);


	}

	void PostOrderTraversal(Node* root) {

		if (root == nullptr) return;

		InOrderTraversal(root->left);
		InOrderTraversal(root->right);
		cout << root->data.id << endl;


	}

	void PreOrderTraversal(Node* root) {

		if (root == nullptr) return;

		cout << root->data.id << endl;
		InOrderTraversal(root->left);
		InOrderTraversal(root->right);


	}

};

