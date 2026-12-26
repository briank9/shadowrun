// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays a random or sequence container: chooses the next sound and plays it, or starts a continuous playback; reports when there is nothing to play.
// NAME: Wwise::RanSeqCntr_Play

struct RefItem {
    void Release(); // 0x9a9b10
};

extern RefItem* __cdecl Factory_Create0x14(); // 0x9a99e0

struct PathStruct {
    unsigned long m_uCount;
    unsigned char m_indices[0x20];
    unsigned char m_flags[0x20];
};

struct Vec4 {
    unsigned long a, b, c, d;
};

struct PlayArg1 {
    unsigned char pad0[0xd0];
    unsigned long m_uD0;
};

struct PlayArg2 {
    Vec4 m_v;
    unsigned long m_u10;
};

// Same pair as RequestObj +0x40/+0x44 (009a9010).
struct ListRef {
    unsigned long m_value;
    unsigned long m_poolId;
};

// Same 0x24-byte context as in 009a9010; the default ctor only clears the first field.
struct ReqCtx {
    void* p00;
    void* p04;
    unsigned long* pp08;
    unsigned char flag0;
    unsigned char flag1;
    unsigned char pad[2];
    RefItem* ref;
    unsigned long f14;
    unsigned long extra[3];
    ReqCtx() : p00(0) {}
};

struct RefPtr {
    RefItem* m_p;
    RefPtr() : m_p(0) {}
    ~RefPtr() { if (m_p) m_p->Release(); }
    void Attach(RefItem* p) {
        if (m_p) m_p->Release();
        m_p = p;
    }
};

struct ContCtx {
    void* p00;
    void* p04;
    unsigned long* pp08;
    unsigned char flag0;
    unsigned char flag1;
    unsigned char pad[2];
    RefPtr ref;
    unsigned long f14;
    unsigned long extra[3];
};

void Event_AllocQueueAndSignal(unsigned long a0, unsigned long a1, Vec4 v, unsigned long code, ReqCtx ctx, unsigned long id, unsigned long zero); // 0x98e850
void Cmd_QueueAndSignal(unsigned long err); // 0x98e790

struct ChildObj {
    virtual void V0();
    virtual void V4();
    virtual void Release();
    virtual void Vc();
    virtual void V10();
    virtual int Play(PlayArg1* p1, void* p2, PlayArg2* p3, PathStruct* pPath, unsigned long u5, unsigned long u6);
};

struct RanSeqCntr {
    unsigned char pad4[8];
    unsigned long m_uId;
    unsigned char pad10[0xd8];
    unsigned char m_bFlagsE8;
    unsigned char padE9[5];
    unsigned char m_bFlagEE;

    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual int PlayContinuous(PlayArg1* p1, void* p2, ContCtx* pExtra, PlayArg2* p3, PathStruct* pPath, unsigned long u5, unsigned long u6, int b1, int b0);
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4();
    virtual void Ve8();
    virtual void Vec();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10c();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11c();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12c();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13c();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual ChildObj* GetNextToPlay(PlayArg1* p1, unsigned long* pOutIdx);

    int Stream_ReadTypedObject(PlayArg1* p1, void* p2, PlayArg2* p3, PathStruct* pPath, unsigned long u5, unsigned long u6);
};

// FUNCTION: 009ad090
int RanSeqCntr::Stream_ReadTypedObject(PlayArg1* p1, void* p2, PlayArg2* p3, PathStruct* pPath, unsigned long u5, unsigned long u6) {
    ListRef list;
    m_bFlagEE = 1;
    list.m_value = 0;

    if (m_bFlagsE8 & 8) {
        ContCtx ctx;
        list.m_poolId = 0xffffffff;
        ctx.ref.Attach(Factory_Create0x14());
        if (ctx.ref.m_p) {
            ctx.p04 = 0;
            ctx.p00 = 0;
            ctx.pp08 = &list.m_value;
            ctx.flag0 = 0;
            ctx.flag1 = 0;
            ctx.f14 = 0;
            return PlayContinuous(p1, p2, &ctx, p3, pPath, u5, u6, 1, 0);
        }
    } else {
        ChildObj* pChild = GetNextToPlay(p1, &list.m_value);
        if (pChild) {
            unsigned char idx = (unsigned char)list.m_value;
            pPath->m_flags[pPath->m_uCount] = 0;
            pPath->m_indices[pPath->m_uCount] = idx;
            pPath->m_uCount++;
            int eRes = pChild->Play(p1, p2, p3, pPath, u5, u6);
            pChild->Release();
            return eRes;
        }
        Event_AllocQueueAndSignal(p3->m_u10, p1->m_uD0, p3->m_v, 0x13, ReqCtx(), m_uId, 0);
        Cmd_QueueAndSignal(0x3eb);
    }
    return 2;
}
