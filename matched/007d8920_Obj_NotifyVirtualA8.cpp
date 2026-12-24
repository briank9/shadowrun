// STATUS: MATCH
// DOES: [Magic] Stops the grapple (tech 17) of the character.
// NAME: sr::Biped::StopGrapple
struct Target {
    struct VTable {
        void* pad[42];
        void (__thiscall* Notify)(Target*, int);
    }* vt;
};
struct Ref { Target* Get(); };
struct Node {
    int pad[4];
    Ref target;
};
struct Range { int pad; Node* first; Node* last; };
struct Table {
    Range Find(const int&);
    bool Has(const int& id) {
        Range r = Find(id);
        return r.first != r.last;
    }
    Range GetRange(const int&);
    Target* Get(const int& id) {
        Range r = GetRange(id);
        if (r.first != r.last) return r.first->target.Get();
        return 0;
    }
};
struct Obj {
    char pad[0x8b0];
    Table table;
    void NotifyVirtualA8();
};

// FUNCTION: 007d8920
void Obj::NotifyVirtualA8() {
    if (table.Has(17)) {
        Target* t = table.Get(17);
        t->vt->Notify(t, 0);
    }
}
