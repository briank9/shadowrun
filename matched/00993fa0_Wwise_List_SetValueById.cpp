// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    Node* next;
    int id;
    int f8, fc, f10;
    int val;
};
struct List {
    int f0;
    Node* head;
    int SetValueById(int id, int val);
};
// FUNCTION: 00993fa0
int List::SetValueById(int id, int val) {
    for (Node* p = head; p != 0; p = p->next) {
        if (p->id == id) {
            p->val = val;
            return 1;
        }
    }
    return 2;
}
