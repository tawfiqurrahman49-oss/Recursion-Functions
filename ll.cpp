#include <iostream>

class Nlode {
	private:
		int data;
		Node *next = nullptr;
		
	public:
		Node(const int &data){
			this->data = data;
			next = nullptr;
		}
		void setNext(Node *head){
			next = head;
		}
		
		Node *getNext(){
			return next;
		}
	int getData() const {
		return data;
	}			
};

class LikedList{
	private:
		Node *head;
		void print(Node *x) const(
		if(x = nullptr){
			std::cout << "List is empty" << std::endl;
			return;
		}
		else{
			print(x->getNext());
			std::cout << x-getData() << std::endl;
		}
		
		);
	public:
		LinkedList(){
			head = nullptr;
		}
		void insert(const int &x){
			Node *newNode = new Node(x);
			if(head == nullptr){
				head = newNode;
				return
			}
			Node *last = head;
			while(last -> getNext() != nullptr){
				last = last ->getNext();
			}
			last-> setNext(NewNode);
		}
		void remove(){
			if(head == nullptr){
				std::cout << "List is empty" << endl;
				return;
			}
			Node *temp = head;
			head = head->getNext();
			delete temp;
		}
		
		void insertFirst(int val){
			Node *temp = new Node(val);
			newNode->setNext(head);
			head = newNode;
		}
		
		void insetMiddle(int pos, int val){
			Node *newNode = new Node(val);
			if(head == nullptr || postion == 0){
				newNode->setNext(head);
				head = newNode;
			}
			Node *current = head;
			int index = 0;
			while(current->getNext() != nullptr && index < pos - 1){
				current = current->getNext();
				index++;
			}
			
			newNode->setNext(current->getNext());
			current->setNext(newNode);
		}
		
};
