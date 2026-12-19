// STATUS: 37.5%
// FUNCTION: 00aa55f0
// COMPILER: 1400
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx;

struct MemMgr {
    void* Alloc(int size, int cls);
};

struct OutObj {
    unsigned short f0;
    unsigned short f2;
    unsigned short f4;
    unsigned char pad[0x3a];
    unsigned char f40;
    OutObj* Init();
};

struct SrcObj {
    OutObj* Build();
};

extern void Helper1(unsigned char* tmp, SrcObj* s, OutObj* o);
extern unsigned char* Helper2(unsigned char* tmp, SrcObj* s, OutObj* o);
extern void Helper3(OutObj* o);
extern void Helper4(OutObj* o);
extern void Helper5(SrcObj* s, OutObj* o);

OutObj* SrcObj::Build() {
    MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsIdx);
    OutObj* mem = (OutObj*)mgr->Alloc(0x44, 0x2d);
    mem->f4 = 0x44;
    OutObj* obj = mem->Init();
    unsigned char tmp1;
    Helper1(&tmp1, this, obj);
    unsigned char tmp2;
    obj->f40 = *Helper2(&tmp2, this, obj);
    Helper3(obj);
    Helper4(obj);
    Helper5(this, obj);
    return obj;
}
