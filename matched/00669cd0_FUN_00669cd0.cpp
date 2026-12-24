// STATUS: MATCH
// DOES: [Network] Creates the store of all outgoing message pieces.
// NAME: Netlib::OutboundFragmentPool::OutboundFragmentPool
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
    Pool40();
};
// FUNCTION: 00669cd0
Pool40::Pool40() {
    head = 0;
    Ent40* e = ents;
    int k = 0x946f;
    do {
        e->Init(0, 0);
        e->flag2c = 1;
        e->f30 = 0;
        e->f34 = 0x80000000;
        e->f38 = 0;
        e++;
    } while (--k >= 0);
    for (int i = 0; i < 0x9470; ++i) {
        ptrs[i] = &ents[i];
    }
}
