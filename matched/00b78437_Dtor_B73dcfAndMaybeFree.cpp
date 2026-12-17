// STATUS: MATCH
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
    unsigned a = p + 4;
    Holder* hp = (Holder*)(p ? a : 0);
    hp->ReleaseTwoFields();
    if (flags & 1) SafeFree_Object(this);
    return this;
}
