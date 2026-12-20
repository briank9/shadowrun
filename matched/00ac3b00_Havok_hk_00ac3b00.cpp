// FUNCTION: 00ac3b00
// STATUS: 6.8% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int memClass);
};

struct Elem {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf2c(void* arr);
    int m_4;
    int m_8;
    Elem* m_c;
    int m_10;
    int m_14;
    int m_18;
};

struct Pair {
    Elem* obj;
    int pad4;
};

struct Owner {
    char pad0[0x34];
    Pair* m_data;
    int m_size;
};

struct LocalCtx {
    Elem* obj;
    int m_14;
    int m_18;
    short* m_arrData;
    int m_arrSize;
    int m_arrCap;
    short m_buf[0x100];
};

typedef void (__cdecl *CallbackFn)(LocalCtx*);

void __cdecl Havok_hk_00ac3b00(Owner* self, CallbackFn cb) {
    for (int i = 0; i < self->m_size; ++i) {
        Elem* e = self->m_data[i].obj;
        LocalCtx ctx;
        ctx.m_14 = e->m_14;
        ctx.m_18 = e->m_18;
        ctx.obj = e->m_c;
        ctx.m_arrData = ctx.m_buf;
        ctx.m_arrSize = 0;
        ctx.m_arrCap = (int)0x80000100;
        ctx.obj->vf2c(&ctx.m_arrData);
        cb(&ctx);
        if (ctx.m_arrCap >= 0) {
            hkMemory* mem = (hkMemory*)TlsGetValue(*(unsigned long*)0x0195b754);
            mem->deallocateChunk(ctx.m_arrData, (ctx.m_arrCap & 0x3fffffff) * 2, 0x15);
        }
    }
}
