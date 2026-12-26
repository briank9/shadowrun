// STATUS: MATCH
// DOES: [UI] Deleting destructor: calls Holder_ReleaseTwoFields (00b73dcf) on the part at +0x04 of the object; frees the memory of the object if asked to and returns it.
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
