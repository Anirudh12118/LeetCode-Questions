class MyLinkedList {
public:

    struct Node{
        int data;
        Node*next;
        Node(int val) {
            data = val;
            next = NULL;
        }
    };

    Node*head=NULL;
    int size=0;

    MyLinkedList() {
        
    }
    
    int get(int index) {
        if(index<0 || index>=size){
            return -1;
        }
        Node* temp=head;
        for(int i=0;i<index;i++){
            temp=temp->next;
        }
        return temp->data;
    }
    
    void addAtHead(int val) {
        Node* newnode=new Node(val);
        size++;
        if(head==NULL){
            head=newnode;
            return;
        }
        Node*temp=head;
        head=newnode;
        newnode->next=temp;
    }
    
    void addAtTail(int val) {
        Node*temp;
        Node* newnode=new Node(val);
        if(head==NULL){
            head=newnode;
            size++;
            return;   
        }
        temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        size++;
    }
    
    void addAtIndex(int index, int val) {
        if(index<0 || index>size){
            return;
        }
        if(index==0){
            addAtHead(val);
            return;
        }
        Node* newnode=new Node(val);
        Node*temp=head;
        for(int i=0;i<index-1;i++){
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
        size++;
    }
    
    void deleteAtIndex(int index) {
        if(index<0 || index>=size){
            return;
        }
        if(index==0){
            Node*temp=head;
            head=head->next;
            delete(temp);
            size--;
            return;
        }
        Node*temp,*prev;
        temp=head;
        for(int i=0;i<index;i++){
            prev=temp;
            temp=temp->next;
        }
        prev->next=temp->next;
        delete(temp);
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */