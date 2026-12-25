// STATUS: MATCH
// DOES: [Audio] Finds the 8-byte entry with the given key in an array and returns its place through the first argument, or the end.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Ent { unsigned key; unsigned val; };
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
// FUNCTION: 0098c8d0
Iter Arr::Find(unsigned key) {
    Iter it = Begin();
    Iter itEnd = End();
    while (it != itEnd) {
        if (it.p->key == key) break;
        ++it;
    }
    return it;
}
