// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00993fe0
// STATUS: MATCH
// DOES: [Audio] Returns the decimal value stored for a sound environment, or zero when it is unknown.
// NAME: Wwise::EnvironmentMgr_GetValueById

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
        return 0.0f;
    }
};

float (Obj::*g_keep)(int) = &Obj::Find;
