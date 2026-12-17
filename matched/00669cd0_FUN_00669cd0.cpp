// STATUS: 37.6% pool Build: element loop and pointer-table loop shapes differ (register roles of this/zero/base)
struct Ent40 {
    char pad_0[0x2c];
    unsigned char flag2c;
    int f30;
    unsigned f34;
    int f38;
    char pad_3c[4];
    void Init(int a, int b);
};
struct Pool40 {
    int head;
    Ent40* ptrs[0x9470];
    int gap;
    Ent40 ents[0x9470];
    void Build();
};

// FUNCTION: 00669cd0
void Pool40::Build() {
    head = 0;
    int k = 0x946f;
    Ent40* e = ents;
    do {
        e->Init(0, 0);
        e->flag2c = 1;
        e->f30 = 0;
        e->f34 = 0x80000000;
        e->f38 = 0;
        e++;
    } while (--k >= 0);
    Ent40** pp = ptrs;
    Ent40* q = ents;
    int m = 0x9470;
    do {
        *pp = q;
        q = q + 1;
        pp++;
    } while (--m != 0);
}
