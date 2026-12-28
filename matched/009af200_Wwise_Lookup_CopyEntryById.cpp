// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies the settings of a child by its id; all zero when there are none.
// NAME: Wwise::SwitchCntr_GetNodeSettings
struct Entry {
    unsigned char b0;
    unsigned char b1;
    short pad;
    int f4;
    int f8;
    int fc;
};

struct Node {
    Node* next;
    int key;
    Entry val;
};

struct Lookup {
    char pad[0xe0];
    Node* m_pHead;
    Entry* Find(int key) {
        for (Node* p = m_pHead; p; p = p->next) {
            if (p->key == key) return &p->val;
        }
        return 0;
    }
    void CopyEntryById(int key, Entry* pOut);
};

// FUNCTION: 009af200
void Lookup::CopyEntryById(int key, Entry* pOut) {
    Entry* p = Find(key);
    if (p) {
        *pOut = *p;
    } else {
        pOut->b1 = 0;
        pOut->b0 = 0;
        pOut->f4 = 0;
        pOut->fc = 0;
        pOut->f8 = 0;
    }
}
