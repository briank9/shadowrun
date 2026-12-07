// STATUS: 10.0% frame-pointer prologue and this spill match; param reloads and reg order (self in eax, p in ecx) differ
// FLAGS: /O2 /Oy- /Gy /EHsc /arch:SSE2
struct ObjRef {
    char pad_0[0x28];
    int m28;
    char pad_2c[0x44 - 0x2c];
    int m44;
    void Obj_SetParentRef(int p);
};

// FUNCTION: 004a4660
void ObjRef::Obj_SetParentRef(int p)
{
    ObjRef* volatile self = this;
    ObjRef* r = self;
    r->m44 = p;
    if (p != 0) {
        self->m28 = ((ObjRef*)p)->m28;
    }
}
