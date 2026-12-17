// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00993fe0
// STATUS: MATCH

struct Node {
    Node* next;
    int key;
    int pad8;
    int padc;
    int pad10;
    float val;
};

struct Obj {
    int pad0;
    Node* head;
    float Find(int key) {
        for (Node* p = head; p != 0; p = p->next) {
            if (p->key == key) return p->val;
        }
        return 0.5f;
    }
};

float (Obj::*g_keep)(int) = &Obj::Find;
