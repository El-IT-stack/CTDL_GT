#include<iostream>

using namespace std;

struct Node
{
    string Name;
    string Departmen;
    float Salary;
    Node *next;
};

typedef Node* List;

bool isEmpty(List a){
    return a == NULL;
}

List MakeNode(string name, string departmen, float salary){
    List tmp = new Node();
    tmp->Name = name;
    tmp->Departmen = departmen;
    tmp->Salary = salary;
    tmp->next = NULL;
    return tmp;
}

int Size(List a){
    int index = 0;
    while(a!=NULL){
        index++;
        a = a->next;
    }
    return index;
}

void insertFirst(List &a, string name, string departmen, float salary){
    List tmp = MakeNode(name,departmen,salary);
    if(a == NULL){
        a = tmp;
    }
    else {
        tmp->next = a;
        a = tmp;
    }
}

void insertLast(List &a, string name, string departmen, float salary){
    List tmp = MakeNode(name,departmen,salary);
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

void insertMiddle(List &a, string name, string departmen, float salary, int pos){
    int n = Size(a);
    if(pos <= 0 || pos > n+1){
        cout<<"Vi tri chen khong hop le!";
        return; 
    } else if(pos == 1){
        insertFirst(a,name,departmen,salary);
        return;
    } else if(pos == n+1){
        insertLast(a,name,departmen,salary);
        return;
    }
    List p = a;
    for(int i = 1; i < pos-1; i++){
        p = p->next;  
    }
    List tmp = MakeNode(name,departmen,salary);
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
        cout << a->Name << " " << a->Departmen << " "<< a->Salary<<endl;
        a = a->next;
    }
    cout<<"\n";
}

int Search(List a, string name){
    int count = 0; 
    while(a != NULL){
        if(a->Name == name){
            return count; 
        }
        a = a->next;
        count++; 
    }
    return -1; 
}


void Sort(List &a){
    for(List i = a; i->next != NULL; i = i->next){
        List Max = i;
        for(List j = i->next; j!= NULL; j=j->next){
            if(j->Salary > Max->Salary){
                Max = j;
            }
        }
        float tmp3 = Max->Salary;
        string tmp1 = Max->Name;
        string tmp2 = Max->Departmen;

        Max->Salary = i->Salary;
        Max->Name = i->Name;
        Max->Departmen = i->Departmen;
        
        i->Salary = tmp3;
        i->Name = tmp1;
        i->Departmen = tmp2;
    }
}
int main(){
    List head = NULL;
    while(1){
        cout<<"1. Chen nhan vien vao dau dah sach\n";
        cout<<"2. Chen nhan vien vao cuoi anh sach\n";
        cout<<"3. Chen nhan vien vao giua danh sach\n";
        cout<<"4. Xoa nhan vien o dau\n";
        cout<<"5. Xoa nhan vien o cuoi\n";
        cout<<"6. Xoa nhan vien o giua\n";
        cout<<"7. Duyet danh sach lien ket\n";
        cout<<"8. Tim kiem nhan vien\n";
        cout<<"9. Sap xep danh sach\n";
        cout<<"10. Thoat\n";  
        int lc;
        cin>>lc;
        if(lc == 1){
            string name, departmen;
            float salary; 
            cout<<"Nhap vao nhan vien can chen: ";
            cin>>name>>departmen>>salary;
            insertFirst(head,name,departmen,salary);
        }  else if(lc == 2){
            string name, departmen;
            float salary; 
            cout<<"Nhap vao nhan vien can chen: ";
            cin>>name>>departmen>>salary;
            insertLast(head,name,departmen,salary);
        }  else if(lc == 3){
            string name, departmen;
            float salary;
            int pos; 
            cout<<"Nhap vao nhan vien va vi chi chen: ";
            cin>>name>>departmen>>salary>>pos;
            insertMiddle(head,name,departmen,salary,pos);
        }  else if(lc == 4){
            deleteFirst(head);
        }  else if(lc == 5){
            deleteLast(head);
        }  else if(lc == 6){
            int x; 
            cout<<"Nhap vao ten nhan vien can xoa: ";
            cin>>x;
            deleteMiddle(head,x);
        }  else if(lc == 7){
            Print(head);
        }  else if(lc == 8){
            string name;
            cout<<"Nhap vao ten nhan vien can tim: ";
            cin>>name;
            int index = Search(head,name);
            for(int i = 0; i < i <= index; i++){
                if(i == index){
                    cout<<head->Name<<" "<<head->Departmen<<" "<<head->Salary<<endl;
                    break;
                }
            }
        } else if(lc == 9){  
            Sort(head);
            Print(head);
        }  else if(lc == 10){
            break;
        } 
    }
    return 0;
    system("pause");
}