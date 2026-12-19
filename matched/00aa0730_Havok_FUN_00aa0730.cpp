// STATUS: 8.6% partial
// FLAGS: /O2 /Gy
struct ResolvedObj {
    void* get();
};

struct Elem16 {
    int f00;
    void* f04;
    int f08;
    ResolvedObj* f0c;
};

struct Pair8 {
    int key;
    ResolvedObj* val;
};

struct ElemArray {
    Elem16* data;
    int count;
};

struct PairArray {
    Pair8* data;
    int count;
};

// FUNCTION: 00aa0730
void __cdecl hk_00aa0730(ElemArray* elems, PairArray* map) {
    for (int i = 0; i < elems->count; ++i) {
        Elem16* e = &elems->data[i];
        if (e->f04 == 0 && (e->f0c == 0 || e->f0c->get() == 0)) {
            ResolvedObj* found = 0;
            for (int j = 0; j < map->count; ++j) {
                if (map->data[j].key == e->f08) {
                    found = map->data[j].val;
                    break;
                }
            }
            e->f08 = e->f08;
            e->f0c = found;
            e->f04 = (found != 0) ? found->get() : 0;
            e->f0c = 0;
        }
    }
}
