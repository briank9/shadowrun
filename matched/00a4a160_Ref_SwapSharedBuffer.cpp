// STATUS: 53.8% ref count reload form: original does cmp [ecx+0xc],0 then lea eax,[ecx+0xc] and reloads vptr via [ecx]
struct RefBuf {
    virtual void s0(int flags);
    int pad_4;
    int pad_8;
    int refcnt;
};

extern RefBuf* g_sharedBuf;

// FUNCTION: 00a4a160
void Ref_SwapSharedBuffer(RefBuf* p) {
    if (p != 0) {
        p->refcnt = p->refcnt + 1;
    }
    RefBuf* o = g_sharedBuf;
    if (o != 0) {
        int* pc = &o->refcnt;
        *pc = *pc - 1;
        if (*(volatile int*)&o->refcnt == 0) {
            o->s0(1);
        }
    }
    g_sharedBuf = p;
}
