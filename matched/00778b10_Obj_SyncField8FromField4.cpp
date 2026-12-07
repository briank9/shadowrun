// STATUS: 93.2% loop folded differently: original keeps a cmp esi,esi (loop test) before mov eax,esi; ours is mov then cmp (tried inline range copy, folds to nothing)
struct Pair {
    int a;
    int b;
};

struct Obj {
    char pad_0[4];
    Pair* p4;
    Pair* p8;
    void SyncField8FromField4();
};

// FUNCTION: 00778b10
void Obj::SyncField8FromField4() {
    Pair* d = p4;
    Pair* last = p8;
    if (d != last) {
        Pair* f = p8;
        while (f != last) {
            *d = *f;
            ++f;
            ++d;
        }
        p8 = d;
    }
}
