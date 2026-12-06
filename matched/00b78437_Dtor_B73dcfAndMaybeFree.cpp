// STATUS: 86.1% lea/sbb order differs (original computes this+4 before sbb); the guard is the branchless neg/sbb/and select
void __stdcall SafeFree_Object(void* p);

struct Holder { void ReleaseTwoFields(); };

struct Obj {
    int f0;
    Holder h;
    Obj* Dtor(unsigned char flags);
};

// FUNCTION: 00b78437
Obj* Obj::Dtor(unsigned char flags) {
    unsigned p = (unsigned)this;
    Holder* hp = (Holder*)((p + 4) & (p ? ~0u : 0u));
    hp->ReleaseTwoFields();
    if (flags & 1) SafeFree_Object(this);
    return this;
}
