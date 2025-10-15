#include <iostream>
#include <string>
using namespace std;

class Node { 
    public: 
        int value; 
        Node *next; 

        Node() { 
            value = 0;
            next = NULL;
        }
        Node( int value) { 
            this->value = value; 
            this->next = NULL;
        }
};

class Linkedlist {
    private: 
       Node* head;
       Node* current;
       int n;

    public: 
    Linkedlist(): head(nullptr), current(nullptr), n(0) {}

    int size(){return n;}
        void print() {
            current = head; 
            while(current->next){
                cout << current->value <<"->";
                current = current->next;
            }
            cout <<current->value <<endl;
        }
        void _traverse(){
            current = head;
            while( current->next){
                current = current->next;
            }
        }

        void insertFront( const int &value){
            Node *newNode = new Node(value);
            newNode->next = head; 
            head = newNode;
            n++;

        }

        void insertEnd( const int & value){
            if(n== 0 ){
                insertFront(value);
                return; 
            }
            _traverse();
            Node* newNode = new Node(value);
            current->next = newNode;
            newNode  = current;
            n++;
        }
        void insertMiddle(const int & value, int pos){
            if(pos > n) { 
                cout << "Out of  node range"<< endl;
                return ; 
            }
            if(pos == 0 ){ 
                insertFront(value);
                return ;
            }

            current = head; 
            for ( int i  = 0 ; i < pos - 1 ; i++ ) current = current->next;
               
            Node* newNode = new Node(value);
            newNode->next = current->next; 
            current->next = newNode;
            n++; 
        }

        void deleteFront(){
            if(n == 0){ 
                cout << "CANNOT DELETE" << endl;
                return;
            }
            Node * temp = head; 
            head = head->next;
            delete head;
            n--;
        }
        void deleteEnd(){
            if(n == 0 ){
                cout << "Empty Node to delete!" << endl;
                return;
            }
            current = head; 
            while(current->next->next){
                current = current->next;
            }
            delete current->next;
            current->next = nullptr;
            n--;
        }
        void deleteMiddle(int pos){
            if(pos == 0){
                deleteFront();
            }
            current = head;
            for(int i = 0; i < pos-1; i++ ) current = current->next;

            Node* newNode = current->next;
            current->next = newNode->next;
            delete newNode;
            n--;
        }

        void displayAllNode(){
            if(head == nullptr){
                cout << "List is Empty" << endl;
                return; 
            }

            Node* temp = head; 
            cout <<"Traversing List : "; 
            while(temp != nullptr){
                cout << temp->value << " "; 
                temp = temp->next;
            }
            cout << endl;
        }
                
        void swapTwoNode(int pos1, int pos2) {
            if (pos1 == pos2) return;

            Node *prev1 = nullptr, *curr1 = head;
            Node *prev2 = nullptr, *curr2 = head;

            int i = 0;
            while (curr1 && i < pos1) {
                prev1 = curr1;
                curr1 = curr1->next;
                i++;
            }

            i = 0;
            while (curr2 && i < pos2) {
                prev2 = curr2;
                curr2 = curr2->next;
                i++;
            }

            if (!curr1 || !curr2) return; 


            if (prev1 != nullptr)
                prev1->next = curr2;
            else
                head = curr2;

            if (prev2 != nullptr)
                prev2->next = curr1;
            else
                head = curr1;

            Node *temp = curr1->next;
            curr1->next = curr2->next;
            curr2->next = temp;
        }
        void search(int value){
            if(head == nullptr){
                cout << "List Empty" ;
                return;
            }

            Node* current = head; 
            int position = 0;
            bool found = false; 

            while (current != nullptr){
                if(current->value == value){
                    cout << "Value "  << value << " found at position " << position << endl;
                    found = true; 
                    break;
                }
                current = current->next;
                position++;
            }
            if(!found){ cout << "Value "  << value << " not found in the list" <<endl; }
        }

};