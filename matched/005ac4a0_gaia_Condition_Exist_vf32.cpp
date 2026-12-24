// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether an object or one of a group is there and alive, or that none is.
// NAME: gaia::Condition_Exist::Evaluate
struct Tree { bool IsAncestorOf(void*); };
extern void* g_root;
struct Entry {
    struct Vtable {
        void* pad[0x9c / 4];
        bool (__thiscall *IsInactive)(Entry*);
    }* vt;
    int pad;
    Tree* tree;
};
struct List {
    int allocator;
    void* head;
    int size;
    int last;
    void* Buynode();
    List() : head(Buynode()), size(0), last(-1) {}
    int Count();
    ~List();
};
struct Iterator {
    List* list;
    int index;
    Iterator(List* l) : list(l), index(0) {}
    void Reset();
    void Release();
    Entry* Next();
};

namespace gaia {
struct Condition {
    char pad[0x21];
    bool result;
    char pad22[0x34 - 0x22];
    int field34;
    char pad38[0x68 - 0x38];
    bool vf32();
    void Gather(List*);
    Entry* Lookup();
};
struct Condition_Exist : Condition {
    bool wantPresent;
    bool multiple;
    bool vf32();
};

// FUNCTION: 005ac4a0
bool Condition_Exist::vf32() {
    if (!Condition::vf32()) return false;
    field34 = 0;
    if (multiple) {
        if (wantPresent) {
            List list;
            Gather(&list);
            result = false;
            if (list.Count()) {
                __declspec(align(8)) Iterator it(&list);
                it.Reset();
                for (Entry* e = it.Next(); e; e = it.Next()) {
                    it.Release();
                    if (e && !e->vt->IsInactive(e)) {
                        result = true;
                        break;
                    }
                }
            }
        } else {
            List list;
            Gather(&list);
            result = true;
            if (list.Count()) {
                __declspec(align(8)) Iterator it(&list);
                it.Reset();
                for (Entry* e = it.Next(); e; e = it.Next()) {
                    it.Release();
                    if (e && !e->vt->IsInactive(e)) {
                        result = false;
                        break;
                    }
                }
            }
        }
    } else if (wantPresent) {
        Entry* e = Lookup();
        if (e && e->tree->IsAncestorOf(g_root) && e->vt->IsInactive(e))
            e = 0;
        result = e != 0;
    } else {
        result = Lookup() == 0;
    }
    return result;
}
}
