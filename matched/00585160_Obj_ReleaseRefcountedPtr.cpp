// STATUS: MATCH
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
struct RcObj {
    virtual void s0();
    virtual void Release(int mode);
};
struct RcHeader {
    int count;
    int pad_4[3];
};
struct RcHolder {
    RcObj* p;
    void ReleaseRefcountedPtr();
};
// FUNCTION: 00585160
void RcHolder::ReleaseRefcountedPtr() {
    RcObj* o = p;
    if (o != 0) {
        RcHeader* h = (RcHeader*)((char*)o - 0x10);
        if (h->count != 0) {
            o->Release(3);
        } else {
            Mem_FreeOrRelease(h, DAT_011e86d8);
        }
    }
}
