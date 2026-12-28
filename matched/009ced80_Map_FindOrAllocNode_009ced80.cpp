// STATUS: MATCH
// FUNCTION: 0x009ced80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one more running copy of a plug-in (global list 0x1106ddc).
// NAME: Wwise::PluginStats_CountUp

struct Value {
    int pad[6];
    int count;
};

struct Node {
    Node* pNext;
    int pad04;
    int key;
    int pad0c;
    Value val;
};

struct Map {
    Node* m_pFirst;

    int* AllocNode();

    Value* Exists(int key) {
        Node* p = m_pFirst;
        while (p) {
            if (p->key == key) {
                return &p->val;
            }
            p = p->pNext;
        }
        return 0;
    }

    Value* Set(int key) {
        Value* v = Exists(key);
        if (!v) {
            int* n = AllocNode();
            if (n) {
                *n = key;
                v = (Value*)(n + 2);
            }
        }
        return v;
    }
};

extern Map g_map;

void FindOrAllocAndInc(int key) {
    Value* v = g_map.Set(key);
    if (v) {
        v->count++;
    }
}
