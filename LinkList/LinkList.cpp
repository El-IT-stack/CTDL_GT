#include<iostream>

using namespace std;

struct Node{
    int data;
    Node *next;
};
//Dinh nghia
typedef Node* List;
//Kiem tra xem danh sach cos rong khong
bool isEmpty(List a){
    return a == NULL;
}
//Tao Node
List MakeNode(int x){
    List tmp = new Node();
    tmp->data = x;
    tmp->next = NULL;
    return tmp;
}
//Ham kiem tra kich thuoc cua danh sach lien ket
int Size(List a){
    int index = 0;
    while(a!=NULL){
        index++;
        a = a->next;
    }
    return index;
}

void insertFirst(List &a, int x){
    List tmp = MakeNode(x);
    if(a == NULL){
        a = tmp;
    }
    else {
        tmp->next = a;
        a = tmp;
    }
}

void insertLast(List &a, int x){
    List tmp = MakeNode(x);
    if(a == NULL){
        a = tmp;
    }
    else {
        List p = a;
        while(p->next != NULL){
            p = p->next;
        }
        p->next = tmp;
    }
}

void insertMiddle(List &a, int x, int pos){
    int n = Size(a);
    if(pos <= 0 || pos > n+1){
        cout<<"Vi tri chen khong hop le!";
        return; 
    } else if(pos == 1){
        insertFirst(a,x);
        return;
    } else if(pos == n+1){
        insertLast(a,x);
        return;
    }
    List p = a;
    for(int i = 1; i < pos-1; i++){
        p = p->next;  
    }
    List tmp = MakeNode(x);
    tmp->next = p->next;
    p->next = tmp;
}

void deleteFirst(List &a){
    if(a == NULL) return;
    a = a->next;
}

void deleteLast(List &a){
    if(a == NULL) return;
    List truoc = NULL, sau = a;
    while(sau->next != NULL){
        truoc = sau;
        sau = sau->next;
    }
    if(truoc == NULL){
        a = NULL;
    }
    else {
        truoc->next = NULL;
    }
}

void deleteMiddle(List &a, int pos){
    if(pos < 0 || pos > Size(a)) return;
    List truoc = NULL, sau = a;
    for(int i = 1; i< pos; i++){
        truoc = sau;
        sau = sau->next;
    }
    if(truoc == NULL){
        a = a->next;
    }
    else{
        truoc->next = sau->next;
    }
}

void Print(List a){
    cout<<"---------------------------\n";
    while(a != NULL){
        cout << a->data << " ";
        a = a->next;
    }
    cout<<"\n";
}

int Search(List a, int x){
    int pos = -1;
    int cnt = 1;
    while(a != NULL){
        if(a->data == x){
            pos = cnt;
            break;
        }
        a = a->next;
        cnt++;
    }
    return pos;
}

void Sort(List &a){
    for(List i = a; i->next != NULL; i = i->next){
        List Min = i;
        for(List j = i->next; j!= NULL; j=j->next){
            if(j->data < Min->data){
                Min = j;
            }
        }
        int tmp = Min->data;
        Min->data = i->data;
        i->data = tmp;
    }
}
int main(){
    List head = NULL;
    while(1){
        cout<<"1. chen phan tu cao dau dah sach\n";
        cout<<"2. Chen phan tu vao cuoi anh sach\n";
        cout<<"3. Chen phan tu vao giua danh sach\n";
        cout<<"4. Xoa phan tu o dau\n";
        cout<<"5. Xoa phan tu o cuoi\n";
        cout<<"6. Xoa phan tu o giua\n";
        cout<<"7. Duyet danh sach lien ket\n";
        cout<<"8. Tim kiem gia tri x\n";
        cout<<"9. Sap xep danh sach\n";
        cout<<"10. Thoat\n";  
        int lc;
        cin>>lc;
        if(lc == 1){
            int x; 
            cout<<"Nhap vao gia tri can chen: ";
            cin>>x;
            insertFirst(head,x);
        }  else if(lc == 2){
            int x; 
            cout<<"Nhap vao gia tri can chen: ";
            cin>>x;
            insertLast(head,x);
        }  else if(lc == 3){
            int x,pos; 
            cout<<"Nhap vao gia tri va vi chi chen: ";
            cin>>x>>pos;
            insertMiddle(head,x,pos);
        }  else if(lc == 4){
            deleteFirst(head);
        }  else if(lc == 5){
            deleteLast(head);
        }  else if(lc == 6){
            int x; 
            cout<<"Nhap vao vi tri can xoa: ";
            cin>>x;
            deleteMiddle(head,x);
        }  else if(lc == 7){
            Print(head);
        }  else if(lc == 8){
            int x;
            cout<<"Nhap vao gia tri can tim: ";
            Search(head,x);
        } else if(lc == 9){  
            Sort(head);
        }  else if(lc == 10){
            break;
        } 
    }
    return 0;
    system("pause");
}