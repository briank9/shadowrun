// FLAGS: /O2 /Gy /G6
// COMPILER: 1310
// FUNCTION: 0x009b0b00
// STATUS: MATCH
// DOES: [Audio] Returns the list of sounds for a switch value and creates an empty one when it is missing.
// NAME: Wwise::SwitchCntr_GetOrAddSwitch
struct PNode {
    PNode* next;
    int key;
    int val;
};

struct PoolList {
    PNode* m_head;
    PNode* m_tail;
    PNode* m_free;
    int m_count;
    bool EnsureFree();
    int* FindOrAlloc(int key);
};

int* PoolList::FindOrAlloc(int key) {
    PNode* n = m_head;
    while (n) {
        if (n->key == key) {
            break;
        }
        n = n->next;
    }
    int* found = n ? &n->val : 0;
    if (!found) {
        if (EnsureFree()) {
            if (!m_tail) {
                m_head = m_free;
            } else {
                m_tail->next = m_free;
            }
            m_tail = m_free;
            m_free = m_free->next;
            m_tail->next = 0;
            m_count++;
            int* p = &m_tail->key;
            if (p) {
                *p = key;
                return p + 1;
            }
        }
    }
    return found;
}
