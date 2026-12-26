// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches an array for an entry with the given key and returns an iterator to it, or to the end.
// NAME: AkArray_FindEx_0099c910
struct Ent { unsigned key; unsigned pad[3]; };
struct Iter {
    Ent* p;
    Iter() {}
    Iter(Ent* x) : p(x) {}
    bool operator!=(const Iter& o) const { return p != o.p; }
    Iter& operator++() { ++p; return *this; }
};
struct Arr {
    int pad;
    Ent* begin;
    Ent* end;
    Iter Begin() { return Iter(begin); }
    Iter End() { return Iter(end); }
    Iter Find(unsigned key);
};
// FUNCTION: 0099c910
Iter Arr::Find(unsigned key) {
    Iter it = Begin();
    Iter itEnd = End();
    while (it != itEnd) {
        if (it.p->key == key) break;
        ++it;
    }
    return it;
}
