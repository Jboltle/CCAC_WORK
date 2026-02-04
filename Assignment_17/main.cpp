#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <string>
using namespace std;

// define a node for storage and linking
class node{  
public:
	string name; 
    node *next;
	node *prev; // implemented for doubly linked list
};

class linkedList{
public:
    linkedList():top(NULL), end(NULL){}
	bool empty(){return top == NULL;}
	node *getTop(){return top;}
	void setTop(node *n){top = n;}
	node *getEnd(){return end;}
	void setEnd(node *n){end = n;}
	void add(string);
	int menu();
	void remove(string);
	~linkedList();
	void reversePrint(); // implemented for doubly linked list
	friend ostream& operator << (ostream&, const linkedList&); // default output is in-order print.
private:
	node *top;
	node *end; // used for reverse print
};

int main(){
   linkedList l;
   cout << l.empty() << endl;
   int option = 0;
   string s;
   bool go = true;
   while(go){
	   option = l.menu();
	   switch(option){
			case 1: cout << "enter a name: ";cin >> s; l.add(s); break;
			case 2: cout << "enter name to be deleted: "; cin >> s; l.remove(s);break;
			case 3: cout << l; break;
			case 4: l.reversePrint(); break;
			case 5: cout << "exiting" << endl; go = false; break;
	   }
   }
   // l goes out of scope and calls ~linkedList()
}

// can not call this method "delete" - "delete" is a reserved keyword.
void linkedList::remove(string s){
	bool found = false;
	node *curr = getTop();
	
	while(curr != NULL){
		// match found, delete
		if(curr->name == s){
			found = true;

			// found at top
			if(curr->prev == NULL){
    			node *temp = getTop();
				setTop(curr->next);
				if (curr->next != NULL) {
					curr->next->prev = NULL;
				} else {
					setEnd(NULL);
				}
				delete(temp);

			// found at end
			} else if (curr->next == NULL) {
				curr->prev->next = NULL;
				setEnd(curr->prev);
				delete(curr);
				
			// found in middle
			} else {
				curr->prev->next = curr->next;
				curr->next->prev = curr->prev;
				delete(curr);
			}
			break;
		}

		// not found, advance pointer
		curr = curr->next;
	}
	if(found)cout << "Deleted " << s << endl;
	else cout << s << " Not Found "<< endl;
}

void linkedList::add(string s){
	node *n = new node();
	n->name = s;
	n->next = NULL;
	n->prev = NULL;

	// take care of empty list case
	if(empty()){
		top = n;
		end = n;

	// take care of node belongs at beginning case
	} else if(getTop()->name > s){
		n->next = getTop();
		getTop()->prev = n;
		setTop(n);
	
	// take care of inorder and end insert
	}else{
        
		// insert in order case
		node *curr = getTop();
		while(curr != NULL){
			if(curr->name > s)break;
			curr = curr->next;
		}
		if(curr != NULL){ // search found insert point
			n->next = curr;
			n->prev = curr->prev;
			curr->prev->next = n;
			curr->prev = n;
		}

		// take care of end of list insertion
		else if(curr == NULL){// search did not find insert point
			end->next = n;
			n->prev = end;
			setEnd(n);
		}
	}
}

void linkedList::reversePrint() {
	node *n = end;
	if(n == NULL)cout << "List is empty." << endl;
	else {
		while(n != NULL){
			cout << n->name << endl;
			n = n->prev;
		}
	}
}

ostream& operator << (ostream& os, const linkedList& ll){
	node *n = ll.top;
	if(n == NULL)cout << "List is empty." << endl;
	else
		while(n != NULL){
			os << n->name << endl;
			n = n->next;
		}
	return os;
}

// return memory to heap
linkedList::~linkedList(){
	cout << "~linkedList called." << endl;
	node *curr = getTop(), *del;
	while(curr != NULL){
		del = curr;
		curr = curr->next;
		delete(del);
	}
}

int linkedList::menu(){
	int choice = 0;
	while(choice < 1 || choice > 5){
		cout << "\nEnter your choice" << endl;
		cout << " 1. Add a name." << endl;
		cout << " 2. Delete a name." << endl;
		cout << " 3. Show list." << endl;
		cout << " 4. Show reverse list. " << endl;
		cout << " 5. EXIT " << endl;
		cin >> choice;
	}
	return choice;
}
