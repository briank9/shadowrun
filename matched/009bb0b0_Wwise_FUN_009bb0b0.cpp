// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Ent { unsigned key; void* val; int pad[2]; };
struct Arr {
    int pad;
    Ent* begin;
    Ent* end;
    Ent* FindEx(unsigned key) {
        Ent* p = begin;
        Ent* e = end;
        while (p != e) {
            if (p->key == key) break;
            ++p;
        }
        return p;
    }
    void** Exists(unsigned key) {
        Ent* p = FindEx(key);
        return (p != end) ? &p->val : 0;
    }
};
struct Obj {
    char pad[0x30];
    Arr arr;
    void* Find(unsigned key);
};
// FUNCTION: 009bb0b0
void* Obj::Find(unsigned key) {
    void** p = arr.Exists(key);
    if (!p) return 0;
    return *p;
}
