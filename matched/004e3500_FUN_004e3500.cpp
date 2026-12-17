// STATUS: 60.6% slot setter; register assignment (this/idx) differs from the original
struct Elem {
    int Probe();
};
struct Obj {
    char pad_0[4];
    int f4;
};
struct Mgr {
    char pad_0[0x38];
    unsigned char* flags;
    char pad_1[0x0c];
    int* slotA;
    char pad_2[4];
    int* slotB;
    void Refresh();
    void Set(int idx, Obj* p);
};

// FUNCTION: 004e3500
void Mgr::Set(int idx, Obj* p) {
    int* a = slotA + idx;
    if (p) {
        *a = p->f4;
        flags[idx] = 1;
        Refresh();
    } else {
        *a = 0;
        Elem* e = (Elem*)(slotB + idx);
        flags[idx] = e->Probe() != 0;
        Refresh();
    }
}
