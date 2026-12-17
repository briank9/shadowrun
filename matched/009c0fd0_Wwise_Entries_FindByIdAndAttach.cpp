// STATUS: 62.5% pop esi order differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
    Entry* p = begin;
    while (p != end) {
        if (p->id == id) break;
        ++p;
    }
    if (p != end) {
        p->tgt.Attach(this);
    }
}
