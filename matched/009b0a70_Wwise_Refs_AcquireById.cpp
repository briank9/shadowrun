// STATUS: 65.7% partial (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct RefObj { void AddRef(); void Release(); };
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
        for (Node* n = head; n; n = n->next) {
            if (n->key == key.p) return &n->val;
        }
        return 0;
    }
    int Insert(SmartRef key, int val);
};
struct Owner { char pad[0x120]; Map m_map; int Refs_AcquireById(RefObj* obj); };
// FUNCTION: 009b0a70
int Owner::Refs_AcquireById(RefObj* obj) {
    int* p = m_map.Find(obj);
    if (p) { ++(*p); return 1; }
    if (m_map.Insert(obj, 1) == 1) return 1;
    return 2;
}
