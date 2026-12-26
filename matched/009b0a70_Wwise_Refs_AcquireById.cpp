// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user more for a continuous playback of this container; a new one starts with one user.
// NAME: Wwise::SwitchCntr_AddPlayback
struct RefObj { void AddRef(); void Release(); };   // 0x009a9980, 0x009a9b10
struct SmartRef {
    RefObj* p;
    SmartRef(RefObj* o) : p(o) { if (p) p->AddRef(); }
    SmartRef(const SmartRef& o) : p(o.p) { if (p) p->AddRef(); }
    ~SmartRef() { if (p) p->Release(); }
};
struct Node { Node* next; RefObj* key; int val; };
struct Map {
    Node* head;
    int* Find(SmartRef key) {
        for (Node* n = head; n; n = n->next) { if (n->key == key.p) return &n->val; }
        return 0;
    }
    int* Set(SmartRef key, int val);   // 0x009b0110
};
struct Owner { char pad[0x120]; Map m_map; int Refs_AcquireById(RefObj* obj); };
// FUNCTION: 009b0a70
int Owner::Refs_AcquireById(RefObj* obj) {
    int* p = m_map.Find(obj);
    if (p) { ++(*p); } else { if (!m_map.Set(obj, 1)) return 2; } return 1;
}
