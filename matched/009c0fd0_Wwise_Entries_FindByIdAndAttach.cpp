// STATUS: 64.6%
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy
struct Target {
    void Attach(void* owner);
};
struct Entry {
    int id;
    Target tgt;
    char pad[0x10];
};
struct Obj {
    char pad[0x14];
    Entry* begin;
    Entry* end;
    void FindByIdAndAttach(int id);
};
// FUNCTION: 009c0fd0
void Obj::FindByIdAndAttach(int id) {
    for (Entry* p = begin; p != end; ++p) {
        if (p->id == id) {
            p->tgt.Attach(this);
            return;
        }
    }
}
