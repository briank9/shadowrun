// STATUS: MATCH
// Wwise::Registry_AddAndNotifyChildren
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a child to a layer container and tells all layers about it.
// NAME: Wwise::LayerCntr_AddChild

struct Child {
    void Attach(int id);
};

struct Obj {
    unsigned char pad[0xb0];
    Child** begin;
    Child** end;

    int BaseAdd(int id);
    int AddAndNotify(int id);
};

// FUNCTION: 009b2750
int Obj::AddAndNotify(int id) {
    int res = BaseAdd(id);
    if (res == 1) {
        for (Child** it = begin, **e = end; it != e; ++it) {
            (*it)->Attach(id);
        }
    }
    return res;
}
