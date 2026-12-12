// يارب اكرمني ووفقني ونجحني
//ادعولي بالتوفيق ف هذا المجال
//
//
//
//
//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class Linkedlist{
// public:
//     Node* head;
//     int leanth;
//     Linkedlist() {
//         head=nullptr;
//         leanth=0;
//     }
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             leanth++;
//         }else {
//             Node* temp=head;
//             while (temp->next!=nullptr) {
//                 temp=temp->next;
//             }
//             temp->next=newNode;
//             leanth++;
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
// void insert(int index,int value) {
//         Node* newNode=new Node(value);
//         Node* temp=head;
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode=current;
//             leanth++;
//         }
//     }
// };
// int main() {
// Linkedlist list;
// list.append(150);
// list.append(300);
// list.append(350);
// list.append(400);
//     list.insert(0,50);
//     list.insert(5,20);
//     list.print();
//     cout<<endl<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(150);/// 0  leanth->1
//     list.append(300);/// 1  leanth->2
//     list.append(350);/// 2  leanth->3
//     list.append(400);/// 3  leanth->4
//     list.insert(0,50);
//     list.insert(5,20);
//     list.print();
//     cout<<endl<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//
//
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void print () {
//         Node* temp=head;
//         while (temp!= nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
// LinkedList list;
//     list.append(100);
//     list.append(200);
//     list.append(300);
//     list.append(400);
//     list.append(500);
// list.insert(0,50);
// list.insert(6,600);
//     list.print();
//     cout<<endl<<list.leanth<<endl;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//
//
//     void append (int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
//
// int main() {
// LinkedList list;
//     list.append(100);
//     list.append(200);
//     list.append(300);
//     list.append(400);
//     list.append(500);
//     list.insert(0,50);
//     list.insert(6,600);
//     list.print();
//     cout<<endl<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//     leanth=0;
//     }
//
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//
//     }
//
//
//     void print() {
//         Node* temp=head;
//         while (temp != nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(150);/// 0  leanth->1
//     list.append(300);/// 1  leanth->2
//     list.append(350);/// 2  leanth->3
//     list.append(400);/// 3  leanth->4
//     list.insert(0,50);
//     list.insert(5,20);
//     list.print();
//     cout<<endl<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         Node* temp=head;
//         for (int i=0; i<index-1; i++) {
//             temp=temp->next;
//         }
//         Node* tobeDelete=temp->next;
//         Node* after=tobeDelete->next;
//         temp->next=after;
//         delete tobeDelete;
//     }
//
//     void print () {
//         Node*temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//         list.append(100);
//         list.append(200);
//         list.append(300);
//         list.append(400);
//     list.append(500);
//     list.erase(0);
//     list.insert(0,50);
//     list.insert(6,600);
//     list.print();
//         cout<<endl<<list.leanth;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
// append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//     void erase(int index) {
//         Node* temp=head;
//         for (int i=0; i<index-1; i++) {
//             temp=temp->next;
//         }
//         Node* tobeDelete=temp->next;
//         Node* current=tobeDelete->next;
//         temp->next=current;
//         delete tobeDelete;
//     }
// };
// int main() {
//     LinkedList list;
//         list.append(100);
//         list.append(200);
//         list.append(300);
//         list.append(400);
//     list.append(500);
//     list.insert(0,50);
//     list.insert(6,600);
//     list.print();
//         cout<<endl<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// int main() {
//
//
//
//     //o(1)
//     for (int i=1; i<=100; i++) {
//         cout<<i<<" ";
//     }
//
//
//
//     //o(n)
//     int n=5;
//     for (int i=1; i<=n; i++) {
//         cout<<i<<" ";
//     }
//
//
//     //o(n* power)
//     int y=5;
//     for (int i=1; i<=y; i++) {
//         for (int j=1; j<=y; j++) {
//             cout<<j<<endl;
//         }
//     }
//
//
//
//    // o(n* logn)
//     int x=5;
//     for (int i=1; i<=x; i++) {
//         for (int j=1; j<=x; j*=2) {
//             cout<<j<<endl;
//         }
//     }
//
//
//
//     // o(logn)
//     int z=5;
//     for (int i=1; i<=z; i*=2) {
//         cout<<i<<endl;
//     }
// }

//
// #include<iostream>
// using namespace std;
//
// class Node {
// public:
//     int value;
//     Node *next;
//
//     Node(int value) {
//         this->value = value;
//         next = nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node *head;
//     Node *tail;
//     int leanth;
//
//     LinkedList() {
//         head = nullptr;
//         tail = nullptr;
//         leanth = 0;
//     }
//
//     void append(int value) {
//         Node *newNode = new Node(value);
//         if (head == nullptr) {
//             head = newNode;
//             tail = newNode;
//             leanth++;
//         } else {
//             tail->next = newNode;
//             tail = newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index, int value) {
//         if (index == leanth) {
//             append(value);
//         } else if (index == 0) {
//             Node *newNode = new Node(value);
//             newNode->next = head;
//             head = newNode;
//             leanth++;
//         } else {
//             Node *newNode = new Node(value);
//             Node *temp = head;
//             for (int i = 0; i < index - 1; i++) {
//                 temp = temp->next;
//             }
//             Node *current = temp->next;
//             temp->next = newNode;
//             newNode->next = current;
//             leanth++;
//         }
//     }
//
//
//     void print() {
//         Node *temp = head;
//         while (temp != nullptr) {
//             cout << temp->value << " ";
//             temp = temp->next;
//         }
//     }
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after= tobeDeleted->next;
//             prev->next=after;
//             tobeDeleted->next=nullptr;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//
//     }
// };
//
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.print();
//     cout<<endl<<"Leanth : "<<list.leanth;
// }
//10 30 40 100 90


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode= new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//     list.print();
//     cout<<endl<<"Leanth : "<<list.leanth;
// }


//#include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for(int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//         prev->next=after;
//             tobeDeleted->next=nullptr;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//     list.print();
//     cout<<endl<<"Leanth : "<<list.leanth;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//         tail=newNode;
//             leanth++;
//         }
//     }
//
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//       LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//     list.print();
//     cout<<endl<<"Leanth : "<<list.leanth;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if(index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//          }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
// };
// int main() {
//      LinkedList list;
//    list.append(10);
//    list.append(30);
//    list.append(40);
//    list.append(100);
//    list.insert(0, 9);
//    list.insert(5, 90 );
//    list.insert(3, 8);
//     list.erase(3);
// list.erase(0);
//     list.erase(4);
//    list.insert(4,1000);
//    list.erase(4);
//    list.insert(4,500);
//    list.print();
//    cout<<endl<<"Leanth : "<<list.leanth;
// }
// 10 30 40 100 500
//Leanth : 5


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//     void append(int value) {
//         Node* newNode =new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if(index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//          LinkedList list;
//        list.append(10);
//        list.append(30);
//        list.append(40);
//        list.append(100);
//        list.insert(0, 9);
//        list.insert(5, 90 );
//        list.insert(3, 8);
//         list.erase(3);
//     list.erase(0);
//         list.erase(4);
//        list.insert(4,1000);
//        list.erase(4);
//        list.insert(4,500);
//        list.print();
//        cout<<endl<<"Leanth : "<<list.leanth;
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//   int value;
//   Node* next;
//   Node(int value) {
//     this->value=value;
//     next=nullptr;
//   }
// };
// class LinkedList {
// public:
//   Node* head;
//   Node* tail;
//   int leanth;
//   LinkedList() {
//     head=nullptr;
//     tail=nullptr;
//     leanth=0;
//   }
//
//   void append(int value) {
//     Node* newNode=new Node(value);
//     if (head==nullptr) {
//       head=newNode;
//       tail=newNode;
//       leanth++;
//     }else {
//       tail->next=newNode;
//       tail=newNode;
//       leanth++;
//     }
//   }
//
//   void insert(int index,int value) {
//     if (index==leanth) {
//       append(value);
//     }else if (index==0) {
//       Node* newNode=new Node(value);
//       newNode->next=head;
//       head=newNode;
//       leanth++;
//     }else {
//       Node* newNode=new Node(value);
//       Node* temp=head;
//       for (int i=0; i<index-1; i++) {
//         temp=temp->next;
//       }
//       Node* current=temp->next;
//       temp->next=newNode;
//       newNode->next=current;
//       leanth++;
//     }
//   }
//   void erase(int index) {
//     if (index==0) {
//       Node* temp=head;
//       head=head->next;
//       temp->next=nullptr;
//       delete temp;
//       leanth--;
//     }else {
//       Node* temp=head;
//       for (int i=0; i<index-1; i++) {
//         temp=temp->next;
//       }
//       Node* prev=temp;
//     Node* tobeDeleted=prev->next;
//       Node* after=tobeDeleted->next;
//       tobeDeleted->next=nullptr;
//       prev->next=after;
//       delete tobeDeleted;
//       if (index==leanth-1) {
//         tail=prev;
//       }
//       leanth--;
//     }
//   }
//
//   void print() {
//     Node* temp=head;
//     while (temp!=nullptr) {
//       cout<<temp->value<<" ";
//       temp=temp->next;
//     }
//   }
// };
// int main() {
// LinkedList list;
//    list.append(10);
//    list.append(30);
//    list.append(40);
//    list.append(100);
//    list.insert(0, 9);
//    list.insert(5, 90 );
//    list.insert(3, 8);
//     list.erase(3);
// list.erase(0);
//     list.erase(4);
//    list.insert(4,1000);
//    list.erase(4);
//    list.insert(4,500);
//    list.print();
//    cout<<endl<<"Leanth : "<<list.leanth;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//   int value;
//   Node* next;
//   Node(int value) {
//     this->value=value;
//     next=nullptr;
//   }
// };
// class LinkedList {
// public:
//   Node* head;
//   Node* tail;
//   int leanth;
//   LinkedList() {
//     head=nullptr;
//     tail=nullptr;
//     leanth=0;
//   }
//
//   void append(int value) {
//     Node* newNode=new Node(value);
//     if (head==nullptr) {
//       head=newNode;
//       tail=newNode;
//       leanth++;
//     }else {
//       tail->next=newNode;
//       tail=newNode;
//       leanth++;
//     }
//   }
//
//   void insert(int index,int value) {
//     if (index==leanth) {
//       append(value);
//     }else if (index==0) {
//       Node* newNode=new Node(value);
//       newNode->next=head;
//       head=newNode;
//       leanth++;
//     }else {
//       Node* newNode=new Node(value);
//
//       Node* temp=head;
//       for (int i=0; i<index-1; i++) {
//         temp=temp->next;
//       }
//       Node* current=temp->next;
//       temp->next=newNode;
//       newNode->next=current;
//       leanth++;
//
//     }
//   }
//
//   void erase(int index) {
//     if (index==0) {
//       Node* temp=head;
//       head=head->next;
//       temp->next=nullptr;
//       delete temp;
//       leanth--;
//     }else {
//       Node* temp=head;
//       for (int i=0; i<index-1; i++) {
//         temp=temp->next;
//       }
//       Node* prev=temp;
//       Node* tobeDeleted=prev->next;
//       Node* after=tobeDeleted->next;
//       tobeDeleted->next=nullptr;
//       prev->next=after;
//       delete tobeDeleted;
//       if (index==leanth-1) {
//         tail=prev;
//       }
//       leanth--;
//     }
//   }
//
//   void print() {
//     Node* temp=head;
//     while(temp!=nullptr) {
//       cout<<temp->value<<" ";
//       temp=temp->next;
//     }
//   }
// };
// int main() {
// LinkedList list;
// list.append(10);
// list.append(30);
// list.append(40);
// list.append(100);
// list.insert(0, 9);
// list.insert(5, 90 );
// list.insert(3, 8);
// list.erase(3);
// list.erase(0);
// list.erase(4);
// list.insert(4,1000);
// list.erase(4);
// list.insert(4,500);
// list.print();
// cout<<endl<<"Leanth : "<<list.leanth;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//     void print () {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//     // void clear() {
//     //     while (leanth>0) {
//     //         erase(0);
//     //     }
//     // }
//
//     void clear() {
//         while (head!=nullptr) {
//             Node* temp=head;
//             head=head->next;
//             delete temp;
//
//
//         }
//     }
// };
// int main() {
// LinkedList list;
// list.append(10);
// list.append(30);
// list.append(40);
// list.append(100);
// list.insert(0, 9);
// list.insert(5, 90 );
// list.insert(3, 8);
// list.erase(3);
// list.erase(0);
// list.erase(4);
// list.insert(4,1000);
// list.erase(4);
// list.insert(4,500);
// list.clear();
// list.print();
//
// cout<<endl<<"Leanth : "<<list.leanth;
//
//
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
//
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
// void clear() {
//         while (leanth>0) {
//             erase(0);
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//     list.clear();
//     list.print();
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
//     void clear() {
//         while (leanth>0) {
//             erase(0);
//         }
//     }
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//     ~LinkedList() {
//         clear();
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//
//     list.print();
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode= new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
//     void clear() {
//         while (head!=nullptr) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//
//     ~LinkedList() {
//         clear();
//     }
//
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//
//     list.print();
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
//     void clear() {
//         while (leanth>0) {
//             erase(0);
//         }
//     }
//
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//     ~LinkedList() {
//         clear();
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//
//     list.print();
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList{
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//         tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0) {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0;i<index-1;i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//     void clear() {
//         while (leanth>0) {
//             erase(0);
//         }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!= nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//     ~LinkedList() {
//         clear();
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);
//     list.insert(0, 9);
//     list.insert(5, 90 );
//     list.insert(3, 8);
//     list.erase(3);
//     list.erase(0);
//     list.erase(4);
//     list.insert(4,1000);
//     list.erase(4);
//     list.insert(4,500);
//
//
//     list.print();
//     cout<<endl<<list.leanth<<endl;
// }


//
// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//          leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void insert(int index,int value) {
//         if (index==leanth) {
//             append(value);
//         }else if (index==0)  {
//             Node* newNode=new Node(value);
//             newNode->next=head;
//             head=newNode;
//             leanth++;
//         }else {
//             Node* newNode=new Node(value);
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* current=temp->next;
//             temp->next=newNode;
//             newNode->next=current;
//             leanth++;
//
//         }
//     }
//
//
//     void erase(int index) {
//         if (index==0) {
//             Node* temp=head;
//             head=head->next;
//             temp->next=nullptr;
//             delete temp;
//             leanth--;
//         }else {
//             Node* temp=head;
//             for (int i=0; i<index-1; i++) {
//                 temp=temp->next;
//             }
//             Node* prev=temp;
//             Node* tobeDeleted=prev->next;
//             Node* after=tobeDeleted->next;
//             tobeDeleted->next=nullptr;
//             prev->next=after;
//             delete tobeDeleted;
//             if (index==leanth-1) {
//                 tail=prev;
//             }
//             leanth--;
//         }
//     }
//
//
//     void clear() {
//
//        while (leanth>0) {
//            erase(0);
//        }
//     }
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
//
//     ~LinkedList() {
//         clear();
//     }
// };
// int main() {
//     LinkedList list;
//     list.append(10);
//     list.append(30);
//     list.append(40);
//     list.append(100);//10 30 40 100
//     list.insert(0, 9);//  9 10 30 40 100
//     list.insert(5, 90 );//  9 10 30 40 100 90
//     list.insert(3, 8);//  9 10 30 8 40 100 90
//     list.erase(3);// 9 10 30  40 100 90
//     list.erase(0);//  10 30  40 100 90
//     list.erase(4);//  10 30  40 100
//     list.insert(4,1000);//  10 30  40 100 1000
//     list.erase(4);//  10 30  40 100
//     list.insert(4,500);//  10 30  40 100 500
//
//
//     list.print();//  10 30  40 100 500
//     cout<<endl<<list.leanth<<endl;// 5
// }


// #include<iostream>
// #include"LinkedList.h"
// using namespace std;
//
// int main() {
//     LinkedList<int> list;
//     list.pushFront(10);
//     list.pushFront(20);
//     list.pushFront(30);
//     list.popFront();
//     list.pushBack(90);
// //20 10 90
// list.insert(2,5);
//     //20  10 5 90
//     list.insert(0,1);
//     list.insert(5,1);
//     //1 20 10 5 90 1
//     list.erase(2);
//     //1 20 5 90 1
//
//     list.print();
//
// }


//
// #include<iostream>
// #include "linked.h"
// using namespace std;
// int main() {
//         LinkedList<int> list;
//         list.pushFront(10);
//         list.pushFront(20);
//         list.pushFront(30);
//         list.popFront();
//         list.pushBack(90);
//     //20 10 90
//     list.insert(2,5);
//         //20  10 5 90
//         list.insert(0,1);
//         list.insert(5,1);
//         //1 20 10 5 90 1
//         list.erase(2);
//         //1 20 5 90 1
//
//         list.print();
// }


// #include<iostream>
// #include"list.h"
// using namespace std;
// int main() {
//         LinkedList<int> list;
//         list.pushFront(10);
//         list.pushFront(20);
//         list.pushFront(30);
//         list.popFront();
//         list.pushBack(90);
//     //20 10 90
//     //list.insert(2,5);
//         //20  10 5 90
//         //list.insert(0,1);
//         //list.insert(5,1);
//         //1 20 10 5 90 1
//        // list.erase(2);
//         //1 20 5 90 1
//
//         list.print();
// }


// #include<iostream>
// #include"doubleLinkedList.h"
// using namespace std;
//
// int main() {
//    doubleLinkedList<int> list;
// list.pushFront(10);
// list.pushFront(20);
// list.pushFront(30);
// list.pushFront(40);
// list.pushFront(50);
//     list.popFront();
//     list.popFront();
//   list.pushBack(70);
//   list.pushBack(80);
//   list.pushBack(90);
//     list.popBack();
//     list.popBack();
//     list.Insert(0,3);
//     list.Insert(5,300);
//     list.Insert(2,3000);
//     list.erase(0);
//     list.erase(5);
//     //30 3000 20 10 70
//     list.erase(2);
//     list.erase(3);
//     list.erase(0);
//     //3000 10
//     list.Insert(0,200);
//     //200 3000 10
//     list.Insert(3,4);
//     //200 3000 10 4
//     list.Insert(2,5);
//     //200 3000 5 10 4
// list.print();
//
// }


//
// #include<iostream>
// #include "dLinkedList.h"
// using namespace std;
// int main() {
//    doubleLinkedList<int> list;
// list.pushFront(10);
// list.pushFront(20);
// list.pushFront(30);
// list.pushFront(40);
// list.pushFront(50);
//     list.popFront();
//     list.popFront();
//   list.pushBack(70);
//   list.pushBack(80);
//   list.pushBack(90);
//     list.popBack();
//     list.popBack();
//     list.insert(0,3);
//     list.insert(5,300);
//     list.insert(2,3000);
//     list.erase(0);
//     list.erase(5);
//     //30 3000 20 10 70
//     list.erase(2);
//     list.erase(3);
//     list.erase(0);
//     //3000 10
//     list.insert(0,200);
//     //200 3000 10
//     list.insert(3,4);
//     //200 3000 10 4
//     list.insert(2,5);
//     //200 3000 5 10 4
// list.print();
// }


// #include<iostream>
// #include"DL.h"
// using namespace std;
// int main () {
//     doubleLinkedList<int> list;
//     list.pushFront(10);
//     list.pushFront(20);
//     list.pushFront(30);
//     list.pushFront(40);
//     list.pushFront(50);
//     list.popFront();
//     list.popFront();
//     list.pushBack(70);
//     list.pushBack(80);
//     list.pushBack(90);
//     list.popBack();
//     list.popBack();
//     list.insert(0,3);
//     list.insert(5,300);
//     list.insert(2,3000);
//     list.erase(0);
//     list.erase(5);
//     //30 3000 20 10 70
//     list.erase(2);
//     list.erase(3);
//     list.erase(0);
//     //3000 10
//     list.insert(0,200);
//     //200 3000 10
//     list.insert(3,4);
//     //200 3000 10 4
//     list.insert(2,5);
//     //200 3000 5 10 4
//     list.print();
// }


//
// #include<iostream>
// #include"doubleLinkedList.h"
// using namespace std;
// int main() {
// doubleLinkedList<int> list;
// list.pushFront(10);
// list.pushFront(20);
// list.pushFront(30);
// list.pushFront(40);
// list.pushFront(50);
// list.popFront();
// list.popFront();
// list.pushBack(70);
// list.pushBack(80);
// list.pushBack(90);
// list.popBack();
// list.popBack();
// list.insert(0,3);
// list.insert(5,300);
// list.insert(2,3000);
// list.erase(0);
// list.erase(5);
// //30 3000 20 10 70
// list.erase(2);
// list.erase(3);
// list.erase(0);
// //3000 10
// list.insert(0,200);
// //200 3000 10
// list.insert(3,4);
// //200 3000 10 4
// list.insert(2,5);
// //200 3000 5 10 4
// list.print();
// }


// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int value;
//     Node* next;
//     Node(int value) {
//         this->value=value;
//         next=nullptr;
//     }
// };
// class LinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int leanth;
//     LinkedList() {
//         head=nullptr;
//         tail=nullptr;
//         leanth=0;
//     }
//
//     void append(int value) {
//         Node* newNode=new Node(value);
//         if (head==nullptr) {
//             newNode->next=newNode;
//             head=newNode;
//             tail=newNode;
//             leanth++;
//         }else {
//             tail->next=newNode;
//             tail=newNode;
//             leanth++;
//         }
//     }
//
//
//     void print() {
//         Node* temp=head;
//         while (temp!=nullptr) {
//             cout<<temp->value<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main() {
//
// }


// #include <iostream>
// #include"LinkedList.h"
// using namespace std;
// int main() {
//     LinkedList<int> list;
//     int value;
//     cin>>value;
// list.pushFront(value);
// list.pushFront(value);
// list.pushFront(value);
// list.pushFront(value);
// list.pushFront(value);
// list.pushFront(value);
//     int value1;
//     cin>>value1;
//     list.pushBack(value1);
//     list.pushBack(value1);
//     list.pushBack(value1);
//     list.pushBack(value1);
//     list.pushBack(value1);
//     list.pushBack(value1);
//
//     list.insert(6,90);
//
//     list.print();
// }


// #include<iostream>
// #include"doubleLinked.h"
// using namespace std;
// int main() {
//     doubleLinked<int> list;
//     list.pushFront(10);
//     list.pushFront(20);
//     list.pushFront(30);
//     list.pushFront(40);
//     list.pushFront(50);
//     list.popFront();
//     list.popFront();
//     list.pushBack(70);
//     list.pushBack(80);
//     list.pushBack(90);
//     list.popBack();
//     list.popBack();
//     list.insert(0,3);
//     list.insert(5,300);
//     list.insert(2,3000);
//     list.erase(0);
//     list.erase(5);
//     //30 3000 20 10 70
//     list.erase(2);
//     list.erase(3);
//     list.erase(0);
//     //3000 10
//     list.insert(0,200);
//     //200 3000 10
//     list.insert(3,4);
//     //200 3000 10 4
//     list.insert(2,5);
//     //200 3000 5 10 4
//     list.print();
// }


//
//
// #include<iostream>
// #include"singelLinkedList.h"
// using namespace std;
// int main() {
//     LinkedList<int> list;
//     list.pushFront(10);
//     list.pushFront(30);
//     list.pushFront(40);
//     list.pushFront(100);//10 30 40 100
//     list.insert(0, 9);//  9 10 30 40 100
//     list.insert(5, 90 );//  9 10 30 40 100 90
//     list.insert(3, 8);//  9 10 30 8 40 100 90
//     list.erase(3);// 9 10 30  40 100 90
//     list.erase(0);//  10 30  40 100 90
//     list.erase(4);//  10 30  40 100
//     list.insert(4,1000);//  10 30  40 100 1000
//     list.erase(4);//  10 30  40 100
//     list.insert(4,500);//  10 30  40 100 500
//
//
//     list.print();//  10 30  40 100 500
//     cout<<endl<<list.length<<endl;// 5
// }


// #include<iostream>
// #include"doubleLinkedLis.h"
// using namespace std;
// int main() {
//     doubleLinkedList<int> list;
//     list.pushFront(10);
//     list.pushFront(20);
//     list.pushFront(30);
//     list.pushFront(40);
//     list.pushFront(50);
//     list.popFront();
//     list.popFront();
//     list.pushBack(70);
//     list.pushBack(80);
//     list.pushBack(90);
//     list.popBack();
//     list.popBack();
//     list.insert(0,3);
//     list.insert(5,300);
//     list.insert(2,3000);
//     list.erase(0);
//     list.erase(5);
//     //30 3000 20 10 70
//     list.erase(2);
//     list.erase(3);
//     list.erase(0);
//     //3000 10
//     list.insert(0,200);
//     //200 3000 10
//     list.insert(3,4);
//     //200 3000 10 4
//     list.insert(2,5);
//     //200 3000 5 10 4
//     list.print();
//
// }


// #include<iostream>
// using namespace std;
// #include "single.h"
//
// int main() {
//     LinkedList<int> list;
// list.pushFront(10);
// list.pushFront(30);
// list.pushFront(40);
// list.pushFront(100);
//     list. insert(0,9);
//     list. insert(5,90);
//     list. insert(3,8);//9 100 40 8 30 10 90
//     list.erase(3);//9 100 40 30 10 90
//     list.erase(0); // 100 40  30 10 90
//     list.erase(4);// 100 40  30 10
//     list.insert(4,1000);// 100 40  30 10 1000
//     list.erase(4);// 100 40  30 10
//     list.insert(4,500);// 100 40  30 10 500
//
//     list.print();//100 40  30 10 500
//     cout<<endl<<"Leanth : "<<list.leanth<<endl;
// }


// #include<iostream>
// #include "LinkedList.h"
// using namespace std;
// int main() {
//     LinkedList<int>list;
// list.pushFront(1);
// list.pushFront(3);
// list.pushFront(5);
// list.pushFront(7);
//     cout<<"Plz, Enter Index \n";
//     int index;
//     cin>>index;
//    cout<<list.getValue(index);
//
// }

//
// #include <iostream>
// #include "Client.h"
// #include "Employee.h"
// #include "Admin.h"
//
// using namespace std;
//
// int main() {
//     cout << "=== 1. Testing Client Module ===" << endl;
//     // تجربة إنشاء عميل بالبيانات الصحيحة (رصيد البداية 1500)
//     Client client1(1, "Yousef", "Pass12345");
//     client1.display();
//
//     cout << "\n--- Testing Client Deposit & Withdraw ---" << endl;
//     client1.deposit(500); // رصيده هيطير لـ 2000
//     client1.checkBalance();
//
//     // سحب ضمن المسموح (يتبقي 1500 على الأقل)
//     client1.withdraw(300);
//     client1.checkBalance();
//
//     // سحب غير مسموح (هينزل الرصيد تحت الـ 1500)
//     cout << "Trying invalid withdraw:" << endl;
//     client1.withdraw(1000);
//
//     cout << "\n=== 2. Testing Employee Module ===" << endl;
//     // تجربة إنشاء موظف (الراتب الأدنى 5000)
//     Employee emp1(10, "Mahmoud", "SecPass789");
//     emp1.display();
//
//     // تجربة تعديل الراتب براتب أقل من الحد الأدنى
//     cout << "\nTrying invalid salary for employee:" << endl;
//     emp1.setSalary(4000);
//
//     // تجربة تعديل براتب مقبول
//     cout << "Trying valid salary:" << endl;
//     emp1.setSalary(6000);
//     emp1.display();
//
//     cout << "\n=== 3. Testing Admin Module ===" << endl;
//     // تجربة إنشاء أدمن (يرث من Employee)
//     Admin admin1(100, "SuperAdmin", "AdminPass123");
//     admin1.display();
//
//     cout << "\n=== 4. Testing Validator (Invalid Names/Passwords) ===" << endl;
//     Client client2(2, "Ali", "123"); // سيظهر رسائل خطأ في الـ Validation للاسم أو الباسورد
//     client2.setName("A1"); // خطأ: يحتوي على أرقام وأقصر من 3
//     client2.setPassword("abc"); // خطأ: أقل من 8 حروف
//
//     return 0;
// }

//
// #include <iostream>
// #include "Person.h"
// #include "Client.h"
// #include "Employee.h"
// #include "Admin.h"
//
// using namespace std;
//
// int main() {
//     cout << "=== 1. Testing Person (Base Class via Polymorphism) ===" << endl;
//     // تجربة الـ Polymorphism للتأكد إن الـ Base class (Person) بيشتغل صح مع المشتقات
//     Person* p1 = new Client(1, "Ahmed", "Pass12345");
//     p1->display(); // المفروض يطبع بيانات العميل
//     delete p1;
//
//     cout << "\n=== 2. Testing Client Module ===" << endl;
//     Client client1(2, "Mohamed", "SecurePass1");
//     client1.display();
//
//     cout << "\n--- Testing Client Deposit & Withdraw ---" << endl;
//     client1.deposit(1000);
//     client1.checkBalance();
//
//     // سحب ضمن المسموح (يتبقي 1500 على الأقل)
//     client1.withdraw(500);
//     client1.checkBalance();
//
//     // سحب غير مسموح (هينزل الرصيد تحت الـ 1500)
//     cout << "Trying invalid withdraw:" << endl;
//     client1.withdraw(2000);
//
//     cout << "\n=== 3. Testing Employee Module ===" << endl;
//     Employee emp1(10, "Mahmoud", "SecPass789");
//     emp1.display();
//
//     cout << "\nTrying invalid salary for employee (less than 5000):" << endl;
//     emp1.setSalary(4000);
//
//     cout << "Trying valid salary:" << endl;
//     emp1.setSalary(6000);
//     emp1.display();
//
//     cout << "\n=== 4. Testing Admin Module ===" << endl;
//     Admin admin1(100, "SuperAdmin", "AdminPass123");
//     admin1.display();
//
//     cout << "\n=== 5. Testing Validator (Invalid Names/Passwords) ===" << endl;
//     Client client2(3, "Ali", "123"); // اختبار الفاليديشن للاسم والباسورد
//     client2.setName("A1");
//     client2.setPassword("abc");
//
//     return 0;
// }

// #include<iostream>
// #include "Stack.h"
// using namespace std;
// int main() {
// Stack<int> s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);
//     s.push(60);
//
// cout<< s.top()<<endl;
// s.print();
// }


// #include<iostream>
// #include"Queue.h"
// using namespace std;
// int main() {
//     Queue<int> q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);
//     q.pop();
//     cout<<q.front()<<endl;
//     cout<<q.back()<<endl;
//     q.print();
// }


// #include<iostream>
//
// #include "Q.h"
//
//
// using namespace std;
//
// int main() {
//     Q<int> s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);
//     s.push(60);// 10 20 30 40 50 60
//     s.pop();// 20 30 40 50 60
//     cout<<s.leanth<<endl;//5
//     cout<< s.empty()<<endl;// 0
//     cout<<s.front()<<endl;// 20
//     s.print();// 20 30 40 50 60
// }


// #include<iostream>
// #include <queue>
// #include <stack>
// using namespace std;
// int getMinElement(stack<int>s) {
//     int min=s.top();
//     int size=s.size();
//     for (int i=0; i<size; i++) {
//         int current=s.top();
//         if (current<min) {
//             min=current;
//         }
//         s.pop();
//     }
//
//     return min;
// }
// int main() {
//     stack<int>s;
//     s.push(12);
//     s.push(11);
//     s.push(7);
//     s.push(98);
//     s.push(203);
//     s.push(200);
//    cout<< getMinElement(s);
// }


//
// #include<iostream>
// #include <queue>
// using namespace std;
// int getMinElement(queue<int>q) {
//     int min=q.front();
//     int size=q.size();
//     for (int i=0; i<size; i++) {
//         int current=q.front();
//         if (current<min) {
//             min=current;
//         }
//         q.pop();
//     }
//
//     return min;
// }
// int main() {
//     queue<int>s;
//     s.push(12);
//     s.push(11);
//     s.push(7);
//     s.push(98);
//     s.push(203);
//     s.push(200);
//     cout<< getMinElement(s);
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// void mergedToQueue(queue<int>q1,queue<int>q2,queue<int>q3) {
//
//         int size=q1.size();
//         for (int i=0; i<size; i++) {
//             int front=q1.front();
//             q3.push(front);
//             q1.pop();
//         }
//
//
//
//
//         int Size=q2.size();
//         for (int i=0; i<Size; i++) {
//             int top=q2.front();
//             q3.push(top);
//             q2.pop();
//         }
//
//     while (!q3.empty()) {
//         cout<<q3.front()<<endl;
//         q3.pop();
//     }
//     }
// int main() {
//     queue<int> q1;
//     q1.push(1);
//     q1.push(3);
//     q1.push(5);
//     queue<int>q2;
//     q2.push(2);
//     q2.push(4);
//     q2.push(6);
//     q2.push(8);
//     q2.push(10);
//     queue<int>q3;
//     mergedToQueue(q1,q2,q3);
//
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// void printQ3(queue<int>q1,queue<int>q2,queue<int>&q3) {
//     while (!q1.empty()) {
//         int front=q1.front();
//         q3.push(front);
//         q1.pop();
//     }
//
//     while (!q2.empty()) {
//         int top=q2.front();
//         q3.push(top);
//         q3.pop();
//     }
//
// }
// int main() {
//  queue<int> q1;
//     q1.push(10);
//     q1.push(20);
//     q1.push(30);
//     q1.push(40);
//     q1.push(50);
//     queue<int>q2;
//     q2.push(60);
//     q2.push(70);
//     q2.push(80);
//     q2.push(90);
//     queue<int>q3;
//     int size=q3.size();
//     for (int i=0; i<size; i++) {
//         cout<<q3.
//     }
//
// }


// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBlanced(string expression) {
//     stack<char> s;
//     // for (int i=0; i<expression.length(); i++) {
//     //     cout<<expression[i]<<" ";
//     // }
//     for (auto ch:expression) {
//         cout<<ch<<" ";
//     }
// }
// int main() {
// isBlanced("{(([]))}");
//     return 0;
// }


// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBlanced(string expression) {
// stack<char>s;
//     for (auto ch: expression) {
//         if (ch == '('||ch == '{'||ch == '[') {
//             s.push(ch);
//         }else if (ch == ')'|| ch== '}'|| ch == ']') {
//             char top=s.top();
//             if (top== '('&& ch== ')'||top=='{'&&ch=='}'||top=='['&&ch==']') {
//                 s.pop();
//             }
//         }
//     }
//
//     if (s.empty()) {
//         cout<<"Blanced"<<endl;
//         return true;
//     }else {
//         cout<<"Not Blanced"<<endl;
//         return false;
//     }
// }
// int main() {
//     isBlanced("{(([]))");
// }


// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBlanced(string expression) {
//     stack<char>s;
// for (auto ch:expression) {
//     if (ch=='('||ch == '['||ch=='{') {
//         s.push(ch);
//     }else if (ch==')'|| ch==']'||ch=='}') {
//         char top=s.top();
//         if (top=='('&&ch==')'||top=='['&&ch==']'||top=='{'&ch=='}') {
//             s.pop();
//         }
//     }
// }
//
//     if (s.empty()) {
//         cout<<"Balanced"<<endl;
//         return true;
//     }else {
//         cout<<"Not Balanced"<<endl;
//         return false;
//     }
// }
// int main() {
//     string s;
//     cin>>s;
//     isBlanced(s);
// }


// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBalanced(string exprassion) {
//    stack<char>s;
//     for (auto ch: exprassion) {
//         if (ch=='('||ch=='{'||ch=='[') {
//             s.push(ch);
//         }else if (ch==')'||ch=='}'||ch==']') {
//             char top=s.top();
//             if (top=='('&&ch==')'||top=='{'&&ch == '}'||top=='['&&ch == ']') {
//                 s.pop();
//             }
//         }
//     }
//
//
//     if (s.empty()) {
//         cout<<"Balanced"<<endl;
//         return true;
//     }else {
//         cout<<"Not Balanced"<<endl;
//         return false;
//     }
// }
// int main() {
// string s;
//     cin>>s;
//     isBalanced(s);
//
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// int theMaxElament(queue<int>q) {
//     int max=q.front();
//     int size=q.size();
//     for (int i=0; i<size; i++) {
//         int current=q.front();
//         if (current>max) {
//             max=current;
//         }
//         q.pop();
//     }
//
//
//
//
//     return max;
//     }
// int main() {
//      queue<int>q;
//      q.push(10);
//      q.push(200);
//      q.push(50);
//      q.push(150);
//      q.push(20);
//     cout<<theMaxElament(q)<<endl;
// }

//
// #include <filesystem>
// //#include<iostream>
// // #include <queue>
// // using namespace std;
// // int theMinNumber(queue<int>q) {
// //     int min=q.front();
// //     int size=q.size();
// //     for (int i=0; i<size; i++) {
// //         int current=q.front();
// //         if (current<min) {
// //             min=current;
// //         }
// //         q.pop();
// //     }
// //
// //
// //
// //     return min;
// // }
// // int main() {
// //     queue<int>q;
// //     q.push(10);
// //     q.push(200);
// //     q.push(50);
// //     q.push(150);
// //     q.push(20);
// //     cout<<theMinNumber(q)<<endl;
// // }
//
// // #include<iostream>
// // #include <queue>
// // using namespace std;
// // void marrageTwoQueues(queue<int>&q1,queue<int>&q2,queue<int>&q3) {
// //     while (!q1.empty()) {
// //         int front=q1.front();
// //         q3.push(front);
// //         q1.pop();
// //     }
// //
// //
// //
// //
// //     while (!q2.empty()) {
// //         int top=q2.front();
// //         q3.push(top);
// //         q2.pop();
// //     }
// // }
// // int main() {
// //     queue<int>q1;
// //     q1.push(1);
// //     q1.push(2);
// //     q1.push(3);
// //     queue<int>q2;
// //     q2.push(2);
// //     q2.push(4);
// //     q2.push(6);
// //     q2.push(8);
// //     q2.push(10);
// //     queue<int>q3;
// //     marrageTwoQueues(q1,q2,q3);
// //     while (!q1.empty()) {
// //         cout<<q1.front()<<" ";
// //         q1.pop();
// //     }
// // }
//
//
//
//
//
// // #include<iostream>
// // #include <queue>
// // #include <stack>
// // using namespace std;
// // void reverseKElement(queue<int>&q,int k) {
// //     stack<int>s;
// //     for (int i=0; i<k; i++) {
// //         int front=q.front();
// //         s.push(front);
// //         q.pop();
// //     }
// //
// //
// //
// //
// //
// //     while (!s.empty()) {
// //         cout<<s.top()<<" ";
// //         s.pop();
// //     }
// //
// //
// //     while (!q.empty()) {
// //         cout<<q.front()<<" ";
// //         q.pop();
// //     }
// // }
// // int main() {
// // queue<int>q;
// //     q.push(1);
// //     q.push(2);
// //     q.push(3);
// //     q.push(4);
// //     q.push(5);
// //     q.push(6);
// //     reverseKElement(q,4);
// //    while (!q.empty()) {
// //        cout<<q.front()<<" ";
// //        q.pop();
// //    }
// // }
//
//
//
//
//
// // #include<iostream>
// // #include <stack>
// // using namespace std;
// // bool isBalanced(string expression) {
// //     stack<int>s;
// //     for (auto ch: expression) {
// //         if (ch=='('||ch=='{'||ch=='[') {
// //             s.push(ch);
// //         }else if (ch==')'||ch=='}'||ch==']') {
// //             char top=s.top();
// //             if (top=='('&&ch==')'||top == '{'&&ch=='}'||top=='['&&ch==']') {
// //                 s.pop();
// //             }
// //         }
// //     }
// //
// //
// //     if (s.empty()) {
// //         cout<<"Balanced"<<endl;
// //         return true;
// //     }else {
// //         cout<<"Not Balanced"<<endl;
// //         return false;
// //     }
// // }
// // int main() {
// // isBalanced("(([]))");
// // }
//
//
//
//
//
// // #include<iostream>
// // #include <queue>
// // using namespace std;
// // int theMaxElament(queue<int>q) {
// //     int max=q.front();
// //     int size=q.size();
// //     for (int i=0; i<size; i++) {
// //         int current=q.front();
// //         if (current>max) {
// //             max=current;
// //         }
// //         q.pop();
// //     }
// //
// //
// //
// //     return max;
// // }
// // int main() {
// //     queue<int>q;
// //     q.push(10);
// //     q.push(20);
// //     q.push(30);
// //     q.push(900);
// //     q.push(890);
// //     q.push(895);
// //     cout<<theMaxElament(q);
// // }
//
//
//
// // #include<iostream>
// // #include <queue>
// // using namespace std;
// // int theMinElament(queue<int>q) {
// //     int min=q.front();
// //     int size=q.size();
// //     for (int i=0; i<size; i++) {
// //         int current=q.front();
// //         if (current<min) {
// //             min=current;
// //         }
// //         q.pop();
// //     }
// //
// //
// //     return min;
// // }
// // int main() {
// //     queue<int>q;
// //     q.push(735);
// //     q.push(900);
// //     q.push(600);
// //     q.push(90);
// //     q.push(280);
// //     q.push(1500);
// //     cout<<theMinElament(q);
// // }
//
//
//
// // #include<iostream>
// // #include <stack>
// // using namespace std;
// // int theMaxElement(stack<int>s) {
// //     int max=s.top();
// //     int size=s.size();
// //     for (int i=0; i<size; i++) {
// //         int current=s.top();
// //         if (current>max) {
// //             max=current;
// //         }
// //         s.pop();
// //     }
// //
// //
// //     return max;
// // }
// // int main() {
// //     stack<int>s;
// //     s.push(10);
// //     s.push(20);
// //     s.push(90);
// //     s.push(45);
// //     s.push(15);
// //     s.push(60);
// //    cout<< theMaxElement(s);
// // }
//
//
//
//
// // #include<iostream>
// // #include <stack>
// // using namespace std;
// // int theMinElement(stack<int>s) {
// //     int min=s.top();
// //     int size=s.size();
// //     for (int i=0; i<size; i++) {
// //         int current=s.top();
// //         if (current<min) {
// //             min=current;
// //         }
// //         s.pop();
// //
// //     }
// //
// //
// //     return min;
// // }
// // int main() {
// //     stack<int>s;
// //     s.push(100);
// //     s.push(60);
// //     s.push(10);
// //     s.push(698);
// //     s.push(70);
// //     s.push(64);
// //     cout<<theMinElement(s);
// // }
//
//
//
//
// // #include<iostream>
// // #include <queue>
// // using namespace std;
// // void marregeTwoQueues(queue<int>q1,queue<int>q2,queue<int>&q3) {
// //     while (!q1.empty()) {
// //     int front=q1.front();
// //         q3.push(front);
// //         q1.pop();
// //     }
// //
// //     while (!q2.empty()) {
// //         int top=q2.front();
// //         q3.push(top);
// //         q2.pop();
// //     }
// //
// //     // while (!q3.empty()) {
// //     //     cout<<q3.front()<<" ";
// //     //     q3.pop();
// //     // }
// // }
// // int main() {
// // queue<int>q1;
// //     q1.push(10);
// //     q1.push(20);
// //     q1.push(30);
// //     q1.push(40);
// //     q1.push(50);
// //     queue<int>q2;
// //     q2.push(60);
// //     q2.push(70);
// //     q2.push(80);
// //     q2.push(90);
// //     q2.push(100);
// //     queue<int>q3;
// //     marregeTwoQueues(q1,q2,q3);
// //     while (!q3.empty()) {
// //         cout<<q3.front()<<" ";
// //         q3.pop();
// //     }
// // }
//
//
//
// //
// // #include<iostream>
// // #include <stack>
// // using namespace std;
// // void marrageTwoStack(stack<int>s1,stack<int>s2,stack<int>s3) {
// //     while (!s1.empty()) {
// //         int top=s1.top();
// //         s3.push(top);
// //         s1.pop();
// //     }
// //
// //     while (!s2.empty()) {
// //         int front=s2.top();
// //         s3.push(front);
// //         s2.pop();
// //     }
// //
// //     while (!s3.empty()) {
// //         cout<<s3.top()<<" ";
// //         s3.pop();
// //     }
// // }
// //
// // int main() {
// // stack<int>s1;
// //     s1.push(10);
// //     s1.push(20);
// //     s1.push(30);
// //     s1.push(40);
// //     s1.push(50);
// //     stack<int>s2;
// //     s2.push(60);
// //     s2.push(70);
// //     s2.push(80);
// //     s2.push(90);
// //     s2.push(100);
// //     stack<int>s3;
// //     marrageTwoStack(s1,s2,s3);
// // }
//
//
//
// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBalanced(string expression) {
//     stack<char>s;
//     for (auto ch:expression) {
//         if (ch=='('||ch=='{'||ch=='[') {
//             s.push(ch);
//         }else if (ch==')'||ch=='}'||ch==']') {
//             char top=s.top();
//             if (top=='('&&ch==')'||top=='{'&&ch=='}'||top=='['&&ch==']') {
//                 s.pop();
//             }
//         }
//     }
//
//     if (s.empty()) {
//         cout<<"Balanced"<<endl;
//         return true;
//     }else {
//         cout<<"Not Balanced"<<endl;
//         return false;
//     }
// }
// int main() {
// isBalanced("(({}))");
// }


// #include<iostream>
// #include <stack>
// using namespace std;
// bool isBalanced(string expression) {
//     stack<char>s;
//     for (auto ch:expression) {
//         if (ch=='('||ch=='{'||ch=='[') {
//             s.push(ch);
//         }else if (ch==')'||ch=='}'||ch==']') {
//             char top=s.top();
//             if (top=='('&&ch==')'||top=='{'&&ch=='}'||top=='['&&ch==']') {
//                 s.pop();
//             }
//         }
//     }
//
//
//
//     if (s.empty()) {
//         cout<<"Balanced"<<endl;
//         return true;
//     }else {
//         cout<<"Not Balanced"<<endl;
//         return false;
//     }
// }
// int main() {
// isBalanced("(({)");
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// int theMaxElament(queue<int>q) {
//     int max=q.front();
//     int size=q.size();
//     for (int i=0; i<size; i++) {
//         int current=q.front();
//         if (current>max) {
//             max=current;
//         }
//         q.pop();
//     }
//
//
//
//
//
//     return max;
// }
// int main() {
// queue<int>q;
//     q.push(150);
//     q.push(9000);
//     q.push(50);
//     q.push(500);
//     q.push(90);
//     q.push(5040);
//     cout<<theMaxElament(q);
//
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// int theMinElament(queue<int>q) {
//     int min=q.front();
//     int size=q.size();
//     for (int i=0; i<size; i++) {
//         int current=q.front();
//         if (current<min) {
//             min=current;
//         }
//         q.pop();
//     }
//
//
//     return min;
// }
// int main() {
//     queue<int>q;
//     q.push(2);
//     q.push(9000);
//     q.push(50);
//     q.push(500);
//     q.push(90);
//     q.push(5040);
//     cout<<theMinElament(q);
// }


// #include<iostream>
// #include <queue>
// using namespace std;
// void marrageTwoQueues(queue<int>&q1,queue<int>&q2,queue<int>&q3) {
//     while (!q1.empty()) {
//         int front=q1.front();
//         q3.push(front);
//         q1.pop();
//     }
//
//
//     while (!q2.empty()) {
//       int top=  q2.front();
//         q3.push(top);
//         q2.pop();
//     }
//
//
// }
// int main() {
//     queue<int>q1;
//     q1.push(1);
//     q1.push(2);
//     q1.push(3);
//     queue<int>q2;
//     q2.push(2);
//     q2.push(4);
//     q2.push(6);
//     q2.push(8);
//     q2.push(10);
//     queue<int>q3;
//     marrageTwoQueues(q1,q2,q3);
//     while (!q3.empty()) {
//         cout<<q3.front()<<" ";
//         q3.pop();
//     }
// }


// #include<iostream>
// using namespace std;
// int main() {
//     int arr[5]={10,20,90,780,7};//10 20 780 7
//     for (int i=2; i<5-1; i++) {
//         arr[i]=arr[i+1];
//     }
//     for (int i=0; i<5-1; i++) {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;//10 20 780 7
//
//     for (int i=5; i>2; i--) {
//         arr[i]=arr[i-1];
//     }
//
//
//
//     arr[2]=852;//10 20 852 780 7
//
//
//     for (int i=0; i<5; i++) {
//         cout<<arr[i]<<" ";
//     }
// }


//
// #include<iostream>
//
// #include"vector.h"
// using namespace std;
// int main() {
// vector<int>v;
//
//
//     v.pushBack(10);
//     v.pushBack(20);
//     v.pushBack(30);
//     v.pushBack(70);
//     v.pushBack(50);
//
//
//
//
//
//
//
//     v.popBack();
//     v.pushBack(1000);
//     v.insert(2,3);
//     v.insert(4,300);
// v.erase(3);
// v.erase(0);
//     // v.pushBack(10);
//     // v.pushBack(20);
//     // v.pushBack(30);
//     // v.pushBack(40);
//     // v.pushBack(50);
//     // v.pushBack(60);
//     // v.insert(1,3000);
//     // v.popBack();
//     // v.erase(1);
//     // v.pushBack(90);
//     // cout<< v.Back()<<endl;
//     // cout<<v.size()<<endl;
//     // cout<<boolalpha<<v.empty()<<endl;
//     //
//     for (int i=0; i<v.size(); i++){
//         cout<<v[i]<<" ";
//     }
// }
// /// 20 3 300 70 1000
//
//
// // #include<iostream>
// // #include"vctor.h"
// // using namespace std;
// // int main() {
// //     vctor<int>v;
// //     v.puchBack(10);
// //     v.puchBack(20);
// //     v.puchBack(30);
// //     v.puchBack(70);
// //     v.puchBack(50);
// //     v.popBack();
// //     v.puchBack(1000);
// //     v.insert(2,3);
// //     v.insert(4,300);
// //     v.erase(3);
// //
// //
// //     for (int i=0; i<v.size(); i++){
// //         cout<<v[i]<<" ";
// //     }
// // }


// #include<iostream>
// //
// // #include "Vector.h"
// // using namespace std;
// // int main() {
// //     Vector<int>v;
// //     v.pushBack(10);
// //     v.pushBack(20);
// //     v.pushBack(30);
// //     v.pushBack(40);
// //     v.pushBack(50);// 10 20 30 40 50
// //         v.popBack();// 10 20 30 40
// //         v.pushBack(1000);// 10 20 30 40 1000
// //         v.insert(2,3);// 10 20 3 30 40 1000
// //         v.insert(4,300);// 10 20 3 30 300 40 1000
// //     v.erase(3);// 10 20 3 300 40 1000
// //     v.erase(0);// 20 3 300 40 1000
// //     for (int i=0; i<v.size(); i++){
// //            cout<<v[i]<<" ";
// //         }
// // }
//
//
// // #include<iostream>
// //
// // #include <vector>
// //
// // using namespace std;
// //
// // int main() {
// //     vector<int> v;
// //     int a;
// //     int ndex;
// //     cin >> ndex;
// //     for (int i = 0; i < ndex; i++) {
// //         cin >> a;
// //         v.push_back(a);
// //     }
// //
// //
// //     int index;
// //     cin >> index;
// //     int value;
// //     cin >> value;
// //     v.insert(v.begin() + index, value);
// //     for (int i = 0; i < v.size(); i++) {
// //         cout << v[i] << " ";
// //     }
// // }
//
//
//
//
//
//
// // #include <iostream>
// // #include <vector>
// //
// // using namespace std;
// //
// // template <typename T>
// // void insertElement(vector<T>& v, int index, T value) {
// //     v.push_back(T()); // زيادة حجم الفيكتور عنصر إضافي
// //     for (int i = v.size() - 1; i > index; i--) {
// //         v[i] = v[i - 1];
// //     }
// //     v[index] = value;
// // }
// //
// // int main() {
// //     int n;
// //     cin >> n;
// //     vector<string> v(n);
// //     for (int i = 0; i < n; i++) {
// //         cin >> v[i];
// //     }
// //
// //     int index;
// //     cin >> index;
// //     string value;
// //     cin >> value;
// //
// //     insertElement(v, index, value);
// //
// //     for (int i = 0; i < v.size(); i++) {
// //         cout << v[i] << " ";
// //     }
// //
// //     return 0;
// // }
//
//
//
//
//
// // Vector();
// // ~Vector();
// // void pushBack(T value);
// // void popBack();
// // void insert(int index,T value);
// // void erase(int index);
// // void clear();
// // int size();
// // bool empty();
// // T operator[](int index);
// // void expand();
// // T front();
// // T Back();
//
//
//
//
// #include<iostream>
// #include <vector>
// using namespace std;
// template<class T>
// void Reversing(vector<T>&v) {
//   int size=v.size();
//
//
//
//     for (int i=v.size(); i>0; i--) {
//         cout<<v[i]<<" ";
//     }
// }
// int main() {
// vector<int>v;
// int size;
//     cin>>size;
//     for (int i=0; i<size; i++) {
//         int a;
//         cin>>a;
//         v.push_back(a);
//     }
//
// Reversing(v);
//
// }





// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     vector<string> v;
//     v.push_back("red");
//     v.push_back("green");
//     v.push_back("black");
//     v.push_back("white");
//     v.push_back("pink");
//     for (int i=0; i<v.size(); i++) {
//         if (v[i][0]>='a'||v[i][0]<='z') {
//             v[i][0]-=32;
//         }
//     }
//
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }



// #include<iostream>
// #include"Vector.h"
// using namespace std;
// int main() {
// Vector<int> v;
//     v.pushBack(10);
//     v.pushBack(20);
//     v.pushBack(30);
//     v.pushBack(40);
//     v.pushBack(50);
//    v.insert(2,99);
//
//
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
//
//
//
// }





// #include<iostream>
// #include <stack>
//
// #include "Vector.h"
// using namespace std;
// void reverseVector(Vector<int> &v) {
//     stack<int>s;
//     for (int i=0; i<v.leanth; i++) {
//         s.push(v[i]);
//     }
//
//     v.clear();
//     while (!s.empty()) {
//         int top=s.top();
//         v.pushBack(top);
//         s.pop();
//     }
// }
// int main() {
// Vector<int>v;
//     v.pushBack(1);
//     v.pushBack(2);
//     v.pushBack(3);
//     v.pushBack(4);
//     for (int i=0; i<v.size(); i++) {
//
//     reverseVector(v);
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }





//#include<iostream>
// #include <stack>
//
// #include"Vector.h"
// using namespace std;
// void reverseVector(Vector<int> &v) {
//     stack<int>s;
//     for (int i=0; i<v.leanth; i++) {
//         s.push(v[i]);
//     }
//     v.clear();
//     while (!s.empty()) {
//         int top=s.top();
//         v.pushBack(top);
//         s.pop();
//     }
// }
// int main() {
//     Vector<int>v;
//     v.pushBack(10);
//     v.pushBack(20);
//     v.pushBack(30);
//     v.pushBack(40);
//     v.pushBack(50);
//
//     reverseVector(v);
//     for (int i=0; i>v.size(); i++) {
//         cout<<v[i];
//     }
// }




    // #include<iostream>
    // #include"stack"
    // #include"vector"
    // using namespace std;
    // void reverseVector(vector<string> &v) {
    //     stack<string>s;
    //     for (int i=0; i<v.size(); i++) {
    //         s.push(v[i]);
    //     }
    //
    //     v.clear();
    //     while (!s.empty()) {
    //         string top=s.top();
    //         v.push_back(top);
    //         s.pop();
    //     }
    // }
    // int main() {
    //     vector<string>v;
    //
    //     int index;
    //     cin>>index;
    //     string value;
    //     for (int i=0; i<index; i++) {
    //         cin>>value;
    //         v.push_back(value);
    //     }
    //     reverseVector(v);
    //     for (int i=0; i<index; i++) {
    //         cout<<v[i]<<" ";
    //     }
    // }


//1 2 3 2 4 3 5
// 1 4 5

// #include<iostream>
// #include"Vector.h"
// using namespace std;
// int main() {
//     Vector<int>v;
//     v.pushBack(1);
//     v.pushBack(2);
//     v.pushBack(3);
//     v.pushBack(2);
//     v.pushBack(4);
//     v.pushBack(3);
//     v.pushBack(5);
//
//     for (int i=0; i<v.size(); i++) {
//         bool isDeblcitied=false;
//         for (int j=i+1; j<v.size(); j++) {
//             if (v[i]==v[j]) {
//                 isDeblcitied=true;
//                 v.erase(j);
//             }
//         }
//         if (isDeblcitied) {
//             v.erase(i);
//             i--;
//         }
//         }
//
//     for (int i=0; i<v.size(); i++) {
//     cout<<v[i]<<" ";
// }
// }




// #include<iostream>
//
// #include "Vector.h"
// using namespace std;
// int main() {
//     Vector<int>v;
//     v.pushBack(6);
//     v.pushBack(1);
//     v.pushBack(8);
//     v.pushBack(1);
//     v.pushBack(9);
//     v.pushBack(2);
//     v.pushBack(3);
//     v.pushBack(6);
//     for (int i=0; i<v.size(); i++) {
//         bool isDeblicited=false;
//         for (int j=i+1; j<v.size(); j++) {
//             if (v[i]==v[j]) {
//                 isDeblicited=true;
//                 v.erase(j);
//             }
//         }
//         if (isDeblicited) {
//             v.erase(i);
//             i--;
//         }
//     }
//
//
//    for (int i=0; i<v.size(); i++) {
//        cout<<v[i]<<" ";
//    }
// }
//
//
//
//
// #include<iostream>
//
// #include "Vector.h"
// using namespace std;
// int main() {
//     Vector<int>v;
// v.pushBack(1);
// v.pushBack(1);
// v.pushBack(22);
// v.pushBack(99);
// v.pushBack(22);
// v.pushBack(33);
//     for (int i=0; i<v.size(); i++) {
//         bool isDeblicited=false;
//     for (int j=i+1; j<v.size(); j++) {
//         if (v[i]==v[j]) {
//             isDeblicited=true;
//             v.erase(j);
//         }
//     }
//
//         if (isDeblicited) {
//             v.erase(i);
//             i--;
//         }
//     }
//
//
//
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }




// #include<iostream>
// #include"vector"
// using namespace std;
// int main() {
// vector<int>v;
//     v.push_back(10);
//     v.push_back(20);
//     v.push_back(30);
//     v.push_back(40);
//     v.push_back(50);
//     v.insert(v.begin()+2,99);
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }



// #include<iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<string>v;
//     v.push_back("apple");
//     v.push_back("cherry");
//     v.push_back("banana");
//     v.push_back("watermelon");
//     for (int i=0; i<v.size(); i++) {
//         if (v[i][0]>='a'||v[i][0]<='z') {
//             v[i][0]-=32;
//         }
//     }
//
//
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }





// #include<iostream>
// #include <vector>
//
// #include"Vector.h"
// using namespace std;
// int main() {
//     vector<int>v;
//     v.push_back(10);
//     v.push_back(30);
//     v.push_back(10);
//     v.push_back(30);
//     v.push_back(7);
//     v.push_back(8);
// for (int i=0; i<v.size(); i++) {
//     bool isDeblicted=false;
//     for (int j=i+1; j<v.size(); j++) {
//         if (v[i]==v[j]) {
//             isDeblicted=true;
//             v.erase(v.begin()+j);
//         }
//     }
//     if (isDeblicted) {
//         v.erase(v.begin()+i);
//         i--;
//     }
// }
//
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }




// #include<iostream>
// #include <stack>
// #include <vector>
// using namespace std;
// void reverse (vector<int>&v) {
//     stack<int>s;
//     for (int i=0; i<v.size(); i++) {
//         s.push(v[i]);
//     }
//     v.clear();
//     while (!s.empty()) {
//         int top=s.top();
//         v.push_back(top);
//         s.pop();
//     }
// }
// int main() {
//     vector<int>v;
//     v.push_back(10);
//     v.push_back(20);
//     v.push_back(30);
//     v.push_back(40);
//     v.push_back(50);
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;
//     reverse(v);
//     for (int i=0; i<v.size(); i++) {
//         cout<<v[i]<<" ";
//     }
// }


// #include<iostream>
// // #include <vector>
// // using namespace std;
// // int main() {
// //     vector<string>v;
// //     v.push_back("apple");
// //     v.push_back("banana");
// //     v.push_back("cherry");
// //     v.push_back("watermelon");
// //     for (int i=0; i<v.size(); i++) {
// //         if (v[i][0]>='a'||v[i][0]<='z') {
// //             v[i][0]-=32;
// //         }
// //     }
// //
// //
// //
// //     for (int i=0; i<v.size(); i++) {
// //         cout<<v[i]<<" ";
// //     }
// // }
//
//
//
// // #include<iostream>
// // #include <vector>
// // using namespace std;
// // int main() {
// //     vector<int>v1;
// //     v1.push_back(1);
// //     v1.push_back(2);
// //     v1.push_back(5);
// //     v1.push_back(0);
// //     v1.push_back(3);
// //     v1.push_back(1);
// //     v1.push_back(7);
// //     vector<int>v2;
// //     for (int i=1; i<v1.size()-1; i++) {
// //         if (v1[i]<v1[i-1]&&v1[i]<v1[i+1]) {
// //             v2.push_back(v1[i]);
// //         }
// //     }
// //
// //
// //
// //     for (int i=0; i<v2.size(); i++) {
// //         cout<<v2[i]<<" ";
// //     }
// // }
//
//
//
// // #include<iostream>
// // #include <vector>
// // using namespace std;
// // // template <class T1,class T2>
// // // class Pair {
// // // public:
// // //     T1 left;
// // //     T2 raight;
// // //     Pair(T1 left,T2 raight) {
// // //         this->left=left;
// // //         this->raight=raight;
// // //     }
// // //
// // // };
// // int main() {
// //     vector<pair<string,int>>v;
// //     v.push_back(pair<string,int>("Mahmoud ",5000));
// //     v.push_back(pair<string,int>("Abdo ",2000000));
// //     v.push_back(pair<string,int>("saad ",8000));
// //     v.push_back(pair<string,int>("7assan ",900));
// //    string stName=v[0].first;
// //     int maxGrad=v[0].second;
// //     for (int i=0; i<v.size(); i++) {
// //         if (v[i].second>maxGrad) {
// //             maxGrad=v[i].second;
// //             stName=v[i].first;
// //         }
// //     }
// // cout<<stName<<" "<<maxGrad;
// // }
//
//
//
//
//
//
// // #include<iostream>
// // #include <vector>
// // using namespace std;
// // template <class T1,class T2>
// // class Pair {
// // public:
// //     T1 left;
// //     T2 right;
// //     Pair(T1 left,T2 right) {
// //         this->left=left;
// //         this->right=right;
// //     }
// // };
// // int main() {
// //    vector<Pair<string,int>>v;
// //     v.push_back(Pair<string,int>("Mahmoud",100));
// //     v.push_back(Pair<string,int>("yousef",500));
// //     v.push_back(Pair<string,int>("kareeem",9000));
// //     int maxGrade=v[0].right;
// //     string stName=v[0].left;
// //     for (int i=0; i<v.size(); i++) {
// //         if (v[i].right>maxGrade) {
// //             maxGrade=v[i].right;
// //             stName=v[i].left;
// //         }
// //     }
// //     cout<<stName<<" "<<maxGrade;
// // }
//
//
//
// // #include<iostream>
// // #include <vector>
// // using namespace std;
// // int main() {
// //     vector<pair<string , int>>v;
// //     v.push_back(pair<string , int>("Mahmoud",8700));
// //     v.push_back(pair<string , int>("yousef",6700));
// //     v.push_back(pair<string , int>("kareem",10));
// //     string stName=v[0].first;
// //     int maxgrade=v[0].second;
// //     for (int i=0; i<v.size(); i++) {
// //         if (v[i].second>maxgrade) {
// //             maxgrade=v[i].second;
// //             stName=v[i].first;
// //         }
// //     }
// //
// //
// //
// //     cout<<stName<<"  "<<maxgrade;
// // }
//
//
//
//
// // #include<iostream>
// // #include"BST.h"
// // using namespace std;
// // int main() {
// //     BST<int>b;
// //     b.insert(22);
// //     b.insert(35);
// //     b.insert(10);
// //     b.insert(0);
// //     b.insert(26);
// //     b.insert(40);
// //     b.insert(-4);
// //     b.insert(9);
// //     b.insert(36);
// //    cout<<b.find(22);
// //
// //
// // }
//
//
//
//
// // #include<iostream>
// // #include"BSTT.h"
// // using namespace std;
// // int main() {
// //     BSTT<int>b;
// //     b.insert(22);
// //     b.insert(35);
// //     b.insert(10);
// //     b.insert(0);
// //     b.insert(26);
// //     b.insert(40);
// //     b.insert(-4);
// //     b.insert(9);
// //     b.insert(36);
// //     cout<<b.find(22);
// //
// //
// // }
//
//
//
//
//
// // #include<iostream>
// // #include"BBSST.h"
// // using namespace std;
// // int main() {
// //     BBSST<int>b;
// //     b.insert(22);
// //     b.insert(35);
// //     b.insert(10);
// //     b.insert(0);
// //     b.insert(26);
// //     b.insert(40);
// //     b.insert(-4);
// //     b.insert(9);
// //     b.insert(36);
// //     cout<<b.find(9);
// //
// //
// // }
//
//
//
// #include<iostream>
// using namespace std;
// int fact(int n) {
//    if (n==1) {
//        return 1;
//    }
//     return n* fact(n-1);
// }
// int sum(int n) {
//     if (n==0) {
//         return 0;
//     }
//     return n%10+sum(n/10);
// }
//
//
// int count(int n) {
//
//     if (n<10) {
//         return 1;
//     }
//
//
//     return count(n/10)+1 ;
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<fact(n);
// }









//
// #include <iostream>
// #include <fstream>
// #include <string>
//
//     using namespace std;
//
//     int main() {
//         ofstream inputFile("Client.txt"); // أو ofstream لو هتكتب
//         ofstream myFile("Employee.txt"); // أو ofstream لو هتكتب
//         ofstream inFile("Admin.txt"); // أو ofstream لو هتكتب
//
//
//         // للتأكد إن الملف فتح صح
//         if (!inputFile.is_open()) {
//             cout << "Error opening file!" << endl;
//             return 1;
//         }
//
//         inputFile << "Mahmoud Amr ";
//         inputFile << " 20 ";
//         inputFile << " ismalia ";
//         myFile<<"yousef\n";
//         myFile<<"30\n";
//         myFile<<"cairo\n";
//         inFile<<"Kareem\n";
//         inFile<<"90\n";
//         inFile<<"kkk\n";
//         inputFile.close();
// myFile.close();
//         inFile.close();
//         return 0;
//     }





// #include <iostream>
// #include <vector>
// #include <string>
// #include "Parser.h" // تأكد إنك عامل إنجيلد لملف الهيدر بتاع البาร์سر
//
// using namespace std;
//
// int main() {
//     // سطر تجريبي زي اللي هيجيلك من ملف Clients.txt
//     string sampleLine = "1,Ahmed,12345,5000";
//
//     // استدعاء دالة الـ split اللي عملتها
//     vector<string> result = Parser::split(sampleLine);
//
//     // طباعة الأجزاء اللي تم قطعها للتأكد
//     cout << "Results after cutting:\n";
//     for (int i = 0; i < result.size(); i++) {
//         cout << "Part Number " << i + 1 << ": " << result[i] << endl;
//     }
//
//     return 0;
// }





// #include <iostream>
// #include "Parser.h"
// #include "Client.h" // تأكد إنك عامل إنجيلد لملف الـ Client
//
// using namespace std;
//
// int main() {
//     // سطر تجريبي زي اللي متخزن في ملف الـ Clients.txt (بالترتيب اللي عملته)
//     string sampleLine = "1,Ahmed,12345";
//
//     // استدعاء دالة الـ parseToClient
//     Client c = Parser::parseToClient(sampleLine);
//
//     // طباعة بيانات الكلاينت للتأكد من نجاح العملية
//     cout << "تم تحويل السطر بنجاح إلى كائن Client:\n";
//     cout << "ID: " << c.getId() << endl;       // أو طريقة الطباعة الموجودة عندك في الكلاس
//     cout << "Name: " << c.getName() << endl;
//     cout << "Password: " << c.getPassword() << endl;
//
//     return 0;
// }








// #include<iostream>
// #include"BST.h"
// using namespace std;
// int main() {
//     BST<int>b;
//     b.insert(22);
//     b.insert(35);
//     b.insert(10);
//     b.insert(0);
//     b.insert(26);
//     b.insert(40);
//     b.insert(-4);
//     b.insert(9);
//     b.insert(36);
//     b.insert(70);
//      b.erase(35);
//     cout<<b.find(35);
//
//
// }


//
// #include<iostream>
// using namespace std;
// int countDigit(int n) {
//     if (n<10) {
//         return 1;
//     }
//     return countDigit(n/10)+1;
// }
// int main() {
//     int number;
//     cin>>number;
//     cout<<countDigit(number);
// }



// #include<iostream>
// using namespace std;
// int sumDigits(int n) {
//     if (n<10)return n;
//     return n%10+sumDigits(n/10);
// }
// int main() {
// int n;
//     cin>>n;
//     cout<<sumDigits(n);
// }



// #include<iostream>
// using namespace std;
// int maxDigit(int n) {
//     if (n==0)return 0;
//     return max(maxDigit(n/10),n%10);
// }
// int main() {
// int n;
//     cin>>n;
//     cout<<maxDigit(n);
// }




// #include<iostream>
// using namespace std;
// int MinDigit(int n) {
//     if (n<10) {
//         return n;
//     }
//     return min(MinDigit(n/10),n%10);
// }
// int main() {
//     int number;
//     cin>>number;
//    cout<< MinDigit(number);
// }

// 0 1 2 3 4 5
// 0 1 1 2 3 5


// #include<iostream>
// using namespace std;
// int getFab(int n) {
//     if (n==0||n==1) {
//         return n;
//     }
//     return getFab(n-1)+getFab(n-2);
// }
// int main() {
//
//     cout<<getFab(5);
// }





// #include<iostream>
// using namespace std;
// int main() {
//
//
// }





// #include <iostream>
// #include "Admin.h"
// #include "Client.h"
// #include "Employee.h"
//
// using namespace std;
//
// int main() {
//     // 1. اختبار إضافة عميل وتعديله والبحث عنه
//     Client c1(1, "Ahmed Ali", "123456");
//     c1.setBalance(5000.0);
//     Admin admin(100, "AdminName", "adminpass");
//
//     cout << "=== Testing Client Functions ===" << endl;
//     admin.addClient(c1);
//     admin.listClient();
//
//     // البحث عن العميل
//     Client* foundClient = admin.searchClient(1);
//     if (foundClient != nullptr) {
//         cout << "Client Found: " << foundClient->getName() << endl;
//     }
//
//     // تعديل العميل
//     admin.editClient(1, "Ahmed Mohamed", "654321", 7000.0);
//     cout << "\nAfter Editing Client:" << endl;
//     admin.listClient();
//
//
//     cout << "\n================================\n" << endl;
//
//
//     // 2. اختبار إضافة موظف وتعديله والبحث عنه
//     Employee emp1(20, "Mahmoud", "emp123");
//     emp1.setSalary(8000.0);
//
//     cout << "=== Testing Employee Functions ===" << endl;
//     admin.addEmployee(emp1);
//     admin.listEmployee();
//
//     // البحث عن الموظف
//     Employee* foundEmp = admin.searchEmployee(20);
//     if (foundEmp != nullptr) {
//         cout << "Employee Found: " << foundEmp->getName() << endl;
//     }
//
//     // تعديل الموظف
//     admin.editEmployee(20, "Mahmoud Amr", "321654", 9500.0);
//     cout << "\nAfter Editing Employee:" << endl;
//     admin.listEmployee();
//
//     return 0;
// }





// #include<iostream>
// #include<set>
// using namespace std;
// int main() {
// set<int>s;
//     s.insert(200);
//     s.insert(250);
//     s.insert(300);
//     s.insert(400);
//     s.insert(500);
//     s.insert(700);
//     s.insert(600);
// }


// #include<iostream>
// #include"BSST.h"
// using namespace std;
// int main() {
//   BSST<int>b;
//     b.insert(1000);
//     b.insert(600);
//     b.insert(2000);
//     b.insert(700);
//     b.insert(3000);
//     b.Print();
// }





// #include<iostream>
// using namespace std;
// int main() {
//     cout<<"Enter 3 Number : ";
//     int a1,a2,a3;
//     cin>>a1>>a2>>a3;
//     int sum=a1+a2+a3;
//     int sub=a1-a2-a3;
//     int product=a1*a2*a3;
//     cout<<"Sum : "<<sum<<"\nSub : "<<sub<<"\nProduct : "<<product;
// }



// #include<iostream>
// using namespace std;
// int main() {
//     cout<<"Enter Radius : "<<endl;
//     double radius;
//     cin>>radius;
//     double area=3.14159 * radius * radius;
//     cout<<"Area : "<<area<<endl;
//
// }


// #include<iostream>
// using namespace std;
// int main() {
//
// }


// #include<iostream>
// using namespace std;
// int main() {
//     cout<<"Enter your Age : "<<endl;
//     int age;
//     cin>>age;
//     int after_age=age+5;
//     cout<<"Your age in five years :  "<<after_age;
// }


// #include<iostream>
// #include<string>
// using namespace std;
// int main() {
//     string s1="Suez ";
//     string s2="Canal ";
//     string s3="University";
//     string s4=s1+s2+s3;
//     cout<<s4;
//
// }

// #include<iostream>
// #include"Hasshtable.h"
// using namespace std;
// int main() {
//     Hasshtable<int>ht;
//     ht.insert(10);
//     ht.insert(20);
//     ht.insert(30);
//     ht.insert(40);
//     ht.insert(50);
//     ht.insert(333);
//     ht.insert(444);
//     ht.insert(5);
//     ht.insert(61);
//     //ht.erase(40);
//     //cout<<ht.find(40);
//     ht.print();
// }



// #include <iostream>
// #include "Screens.h"
//
// using namespace std;
//
// int main() {
//     Screens::runApp();
//     return 0;
// }


//Adjencecey Matrix
// #include<iostream>
// using namespace std;
// int main() {
// cout<<"Plz, Enter Num Of Nodes : \n";
//     int n;
//     cin>>n;
//     bool **graph=new bool*[n];
//     for (int i=0; i<n; i++) {
//         graph[i]=new bool[n];
//     }
//     cout<<"Plz, Enter Num Of Edges : \n";
//     int numOfEdges;
//     cin>> numOfEdges;
//     for (int i=0; i<numOfEdges; i++) {
//         cout<<"Plz, Enter From And To :  ";
//         int from,to;
//         cin>>from>>to;
//         graph[from][to]=true;
//         graph[to][from]=true;
//     }
// while (true) {
//
//     int from,to;
//     cin>>from>>to;
//     if (graph[from][to]==true) {
//         cout<<"There`s relation betwen: "<<from<<" and "<<to<<endl;
//     }else {
//         cout<<"There`s not relation betwen: "<<from<<" and "<<to<<endl;
//     }
// }
// }



//Adjencecy list
// #include<iostream>
// #include <vector>
// using namespace std;
// int main() {
//     cout<<"Plz, Enter Num of Node : \n";
//     int n;
//     cin>>n;
//     vector<int>* graph=new vector<int>[n];
//     cout<<"Plz, Enter number of edges : \n";
//     int numOfEdges;
//     cin>>numOfEdges;
//     for (int i=0; i<numOfEdges; i++) {
//         int from,to;
//         cin>>from>>to;
//         graph[from].push_back(to);
//         graph[to].push_back(from);
//     }
//
//     while (true) {
//         int from,to;
//         cin>>from>>to;
//         bool isFound=false;
//         for (int i=0; i<graph[from].size(); i++) {
//             if (graph[from][i]==to) {
//                 isFound=true;
//                 break;
//             }
//         }
//         if (isFound) {
//             cout<<"There`s relation betwen: "<<from<<" and "<<to<<endl;
//         }else {
//             cout<<"There`s not relation betwen: "<<from<<" and "<<to<<endl;
//         }
//     }
// }


// Adjencecy Matrix
// #include<iostream>
// using namespace std;
// int main() {
//     cout<<"Plz, Enter Num Of Nodes\n";
//     int n;
//     cin>>n;
//     bool **graph=new bool*[n];
//     for (int i=0; i<n; i++) {
//         graph[i]=new bool[n];
//     }
//     cout<<"Plz, enter Num of Edges\n";
//     int numOgEdges;
//     cin>> numOgEdges;
//     for (int i=0; i<numOgEdges; i++) {
//         cout<<"Plz, Enter From And To :  ";
//         int from,to;
//         cin >>from>>to;
//         graph[from][to]=true;
//     }
//
//
//     while (true) {
//         int from,to;
//         cin>>from>>to;
//         if (graph[from][to]==true) {
//             cout<<"There`s relation betwen: "<<from<<" and "<<to<<endl;
//         }else {
//             cout<<"There`s Not relation betwen: "<<from<<" and "<<to<<endl;
//         }
//     }
// }




// #include<iostream>
// #include <vector>
// using namespace std;
// int main() {
// cout<<"Plz, Enter Num Of Nodes  : \n";
//     int n;
//     cin>>n;
//     vector<int>* graph=new vector<int>[n];
//     cout<<"Plz, Enter Num Of Edges : \n";
//     int numOfEdges;
//     cin>> numOfEdges;
//     for (int i=0; i<numOfEdges; i++) {
//         cout<<"Plz, Enter From And To :  \n";
//         int from,to;
//         cin>>from>>to;
//         graph[from].push_back(to);
//     }
//
//     while (true) {
//         int from,to;
//         cin>> from>>to;
//         bool isFound=false;
//         for (int i=0; i<graph[from].size(); i++) {
//             if (graph[from][i]==to) {
//                 isFound=true;
//                 break;
//             }
//         }
//         if (isFound) {
//             cout<<"There`s relation betwen: "<<from<<" and "<<to<<endl;
//         }else {
//             cout<<"There`s Not relation betwen: "<<from<<" and "<<to<<endl;
//         }
//     }
// }




//  SinlgeTon->>>>>>>>>
// #include<iostream>
// #include <vector>
// using namespace std;
// class LogMassage {
// public:
//     string message;
//     string dataType;
//     string LogType;
//     LogMassage(string message,string dataType,string LogType) {
//         this->message=message;
//         this->dataType=dataType;
//         this->LogType=LogType;
//     }
//
//
//
//
//     void display() {
//         cout<<"Massage : "<<message<<endl;
//         cout<<"Data Type : "<<dataType<<endl;
//         cout<<"Log Type : "<<LogType<<endl;
//     }
// };
//
// // كد انا طبقت الsingleton Design patterns
// class MemoryLogger {
// private:
//     MemoryLogger() {
//         infoCount=0;
//         WarningCount=0;
//         ErrorCount=0;
//     }
// public:
//    static MemoryLogger* instance;
//     vector<LogMassage>logs;
//     int infoCount;
//     int WarningCount;
//     int ErrorCount;
//
//     void createLog(string message,string dataType,string logType) {
//         LogMassage log_message(message,dataType,logType);
//         logs.push_back(log_message);
//     }
//
//     void createLogInfo(string message,string dataType) {
//         createLog(message,dataType,"Info");
//         infoCount++;
//     }
//     void createLogWarning(string message,string dataType) {
//         createLog(message,dataType,"Warning");
//         WarningCount++;
//     }
//     void createLogError(string message,string dataType) {
//         createLog(message,dataType,"Error");
//             ErrorCount++;
//     }
//
//
//     void displaylogs() {
//         for (int i=0; i<logs.size(); i++) {
//             logs[i].display();
//         }
//     }
// };
// MemoryLogger* MemoryLogger::instance=new MemoryLogger;
// class LoggingSystem {
// public:
//     static MemoryLogger* logger;
//     static void createAccount(string email,string pass) {
//         // Error -> 2
//         // Info -> 2
//         // warning -> 1
//        logger=MemoryLogger::instance;
//         logger->createLogError("Email Already Exist","17/10/2026/5:45");
//         logger->createLogError("Weak Password","17/10/2026/5:45");
//         logger->createLogInfo("email created sucssfuly","17/10/2026");
//     }
//     static void login(string email,string pass) {
//         // Error -> 0
//         // Info -> 1
//         // warning -> 1
//         logger=MemoryLogger:: instance;
//         logger->createLogWarning("Warning","17/10/2026");
//         logger->createLogInfo("user logged - in succesfully","17/10/2026");
//     }
// };
// MemoryLogger* LoggingSystem::logger=MemoryLogger::instance;
// int main() {
//     LoggingSystem system=LoggingSystem();
//     system.createAccount("Mahmoud@gamil.com","12345");
//     system.login("Mahmoud@gamil.com","12345");
//     cout<<system.logger->ErrorCount<<endl;
//     cout<<system.logger->infoCount<<endl;
//     cout<<system.logger->WarningCount<<endl;
// }


//
//Factory Desighn patterns
//
//
//
// #include<iostream>
// using namespace std;
// class MobileCourse {
// public:
//     string instractorName;
//     string topics[5];
//     string duration;
//     string mentorName;
//     MobileCourse(string instractorName,string mentorName,string duration) {
//         this->instractorName=instractorName;
//         this->duration=duration;
//         this->mentorName=mentorName;
//
//     }
//     void display() {
//         cout<<"Instractor Name : "<<instractorName<<endl;
//         cout<<"Duration : "<<duration<<endl;
//         cout<<"Mentor Name : "<<mentorName<<endl;
//
//     }
//     virtual int getprice()=0;
// };
// class FlutterCourse:public MobileCourse{
// public:
//     FlutterCourse(string instractorName,string mentorName,string duration):MobileCourse(instractorName,mentorName,duration){}
//     int getprice() override {
//         return 8000;
//     }
// };
// class AndoridCourse:public MobileCourse{
// public:
//     AndoridCourse(string instractorName,string mentorName,string duration):MobileCourse(instractorName,mentorName,duration){}
//     int getprice() override {
//         return 5000;
//     }
// };
// class IosCourse:public MobileCourse{
// public:
//     IosCourse(string instractorName,string mentorName,string duration):MobileCourse(instractorName,mentorName,duration){}
//     int getprice() override {
//         return 9000;
//     }
// };
// enum CourseType {
//     flutter,
//     Andorid,
//     Ios,
// };
// class CourseFactory {
// public:
//     static MobileCourse* getCourse(CourseType coursetype) {
//         switch (coursetype) {
//             case CourseType::flutter : {
//                 return new FlutterCourse("Mahmoud Amr","Mariam Amr","5 months");
//             }
//             case CourseType::Andorid: {
//                 return new AndoridCourse("Amr Gouda","Omar Amr","6 Months");
//             }
//             case CourseType::Ios : {
//                 return new IosCourse("Kareem Elsayed","Ahmed Elsayed","7 Months");
//             }
//         }
//     }
// };
//  class RouteSystem {
//  public:
//      void showMenu() {
//          MobileCourse* course;
//          cout<<"1- To Flutter Course: \n";
//          cout<<"2- To Andorid Course: \n";
//          cout<<"3- To IOS Course: \n";
//          int option;
//          cin>>option;
//          switch (option) {
//              case 1: {
//              course=CourseFactory::getCourse(CourseType::flutter);
//                  break;
//              }
//              case 2 : {
//                  course=CourseFactory::getCourse(CourseType::Andorid);
//                  break;
//              }
//              case 3 : {
//                  course=CourseFactory::getCourse(CourseType::Ios);
//              }
//              default:
//                  cout<<"Invalid option"<<endl;
//                  return;
//          }
//          if (course!=nullptr) {
//              course->display();
//
//
//              delete course;
//          }
//      }
//  };
// int main() {
// RouteSystem system;
//    system.showMenu();
// }





#include<iostream>
#include <vector>
using namespace std;
class Subscriber {
public:
    string name;
    Subscriber(string name) {
        this->name=name;
    }
    virtual void netify(string message) =0;
};
class User:public Subscriber {
public:
    string name;
    User(string name):Subscriber(name){}
    void netify(string title) override {
        cout<<"User---Uploaded Video: "<<title<<endl;
    }
};
class PremiumUser:public Subscriber {
public:
    string name;
    PremiumUser(string name):Subscriber(name){}
    void netify(string title) override {
        cout<<"Premium User---Video Uploaded : "<<title<<endl;
    }
};
class Youtube {
public:
    vector<Subscriber*>subscribers;
    void addSubscriber(Subscriber* subscriber) {
        subscribers.push_back(subscriber);

    }
    void videoUploaded(string title) {

        for (int i=0; i<subscribers.size(); i++) {
            subscribers[i]->netify(title);
        }
    }
};


class Employee {
public:
    int id;
    string name;
    int age;
 double salary;
    Employee(int id,string name,int age,double salary) {
        this->id=id;
        this->name=name;
        this->age=age;
this->salary=salary;
    }
    void setId(int id) {
        this->id=id;
    }
    void setName(string name) {
        this->name=name;
    }
    void setAge(int age) {
        this->age=age;
    }
    void setFrameWork(string framework) {

    }
    int getId() {
        return id;
    }
    string getName() {
        return name;
    }
    int getٍِِِAge() {
        return age;
    }
    void setSalary(double salary) {
        this->salary=salary;
    }
    double getSalary() {
        return salary;
    }
    void viewDetails() {
        cout<<"ID : "<<id<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;

    }
    virtual int clculator()=0;
};
class Devolper:public Employee {
public:   
    string frameWork;
    Devolper(int id,string name,int age,string frameWork):Employee(id,name,age,salary) {
        this->frameWork=frameWork;
    }
    void setFrameWork(string frameWork) {
        this->frameWork=frameWork;
    }
    string getframeWork() {
        return frameWork;
    }
void viewDetails() {
        cout<<"ID : "<<id<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
        cout<<"Frame Work : "<<frameWork<<endl;
    }
    int clculator() override {
        return getSalary();
    }
};
int main() {
Devolper dev1(1,"Mahmoud Amr",17,"Flutter");
Devolper dev2(2,"Omar Amr",8,"React Neative");
    dev2.viewDetails();
//     User *user=new User("Mahmoud Amr");
//     PremiumUser *premiumUser=new PremiumUser("Amr Gouda");
// Youtube youtube;
//     youtube.addSubscriber(user);
//     youtube.addSubscriber(premiumUser);
//     youtube.videoUploaded("Design Patrens");

}

