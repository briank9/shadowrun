// STATUS: MATCH
// DOES: [Files] Returns the address of the main object of a Havok file: from the place in its head, or the start of the section "__data__".
// NAME: hkBinaryPackfileReader_getContentsPointer_00b46f00
typedef void (__thiscall *VFn2)(void* self, int a, int b);
typedef void (__thiscall *VFn1)(void* self, unsigned int a);
typedef unsigned int (__thiscall *VFnStr)(void* self, const char* s, int z);

struct RangeCtx {
    char pad_0[0x18];
    int i18;
    int i1c;
};

struct DataObj {
    void** vt;
    char pad_4[0x14];
    RangeCtx* ctx;
    void SetDataOrDefault();
};

// FUNCTION: 00b46f00
void DataObj::SetDataOrDefault() {
    int a = ctx->i18;
    int b = ctx->i1c;
    if (a < 0 || b < 0) {
        void** t = *(void***)this;
        unsigned int r = ((VFnStr)t[11])(this, "__data__", 0);
        ((VFn1)t[12])(this, r);
        return;
    }
    ((VFn2)((*(void***)this)[12]))(this, a, b);
}
