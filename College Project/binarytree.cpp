#include <iostream>
#include "binarytree.h"
using namespace std;


struct Node {

	int data;

	Node *right, *left;
};

class BinaryTree {



public:

	Node* getNode(int data);


	Node* Sort(Node* root, int data) {

		if (data == NULL) return NULL;

		if (root == NULL) {
			root = getNode(data);

			return root;
		}


		if (data <= root->data) {

			root->left = Sort(root->left, data);
		}
		else {
			root->right = Sort(root->right, data);
		}
		
		return root;


	}

	Node* Construct(auto arr[]) {

		int arr_size = sizeof(arr) / sizeof(arr[0]);

		if (arr_size == 0) {
			return NULL;
		}

		Node* root = NULL;
        
		for (int i = 0; i <= arr_size; i++) {
			Sort(root, arr[i]);
		}

		return root;
	}

	void InOrderTraversal(Node* root) {

		InOrderTraversal(root->left);
		cout << root->data << endl;
		InOrderTraversal(root->right);


	}

	void PostOrderTraversal(Node* root) {

		InOrderTraversal(root->left);
		InOrderTraversal(root->right);
		cout << root->data << endl;


	}

	void PreOrderTraversal(Node* root) {

		cout << root->data << endl;
		InOrderTraversal(root->left);
		InOrderTraversal(root->right);


	}

};

