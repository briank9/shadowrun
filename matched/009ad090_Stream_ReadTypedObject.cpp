// FUNCTION: 009ad090
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct RefObj {
    void RefObj_Release();
};

extern RefObj* __cdecl Factory_Create0x14();

struct RefPtr {
    RefObj* m_pObj;
    RefPtr() : m_pObj(0) {}
    ~RefPtr() {
        if (m_pObj) {
            m_pObj->RefObj_Release();
        }
    }
    void Attach(RefObj* p) {
        if (m_pObj) {
            m_pObj->RefObj_Release();
        }
        m_pObj = p;
    }
};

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

struct ExtraParams {
    unsigned long m_0;
    unsigned long m_4;
    unsigned char m_8;
    unsigned char m_9;
    unsigned char padA[2];
    unsigned long* m_pIdx;
    unsigned long m_10;
    RefObj* m_pRef;
};

struct FailInfo {
    unsigned long d[9];
};

extern void __cdecl Event_AllocQueueAndSignal(unsigned long a, unsigned long b, Vec4 v, int code, FailInfo info, unsigned long id, unsigned long zero);
extern void __cdecl Cmd_QueueAndSignal(int code);

struct ChildObj {
    virtual void V0();
    virtual void V4();
    virtual void Release();
    virtual void Vc();
    virtual void V10();
    virtual int Play(PlayArg1* p1, PlayArg2* p2, void* p3, PathStruct* pPath, unsigned long u5, unsigned long u6);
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
    virtual int PlayContinuous(PlayArg1* p1, PlayArg2* p2, ExtraParams* pExtra, void* p3, PathStruct* pPath, unsigned long u5, unsigned long u6, int b1, int b0);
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

    int Stream_ReadTypedObject(PlayArg1* p1, PlayArg2* p2, void* p3, PathStruct* pPath, unsigned long u5, unsigned long u6);
};

int RanSeqCntr::Stream_ReadTypedObject(PlayArg1* p1, PlayArg2* p2, void* p3, PathStruct* pPath, unsigned long u5, unsigned long u6) {
    m_bFlagEE = 1;
    unsigned long uIdx = 0;

    if (m_bFlagsE8 & 8) {
        RefPtr spRef;
        unsigned long uDummy = 0xffffffff;
        spRef.Attach(Factory_Create0x14());
        if (!spRef.m_pObj) {
            return 2;
        }
        ExtraParams extra;
        extra.m_0 = 0;
        extra.m_4 = 0;
        extra.m_8 = 0;
        extra.m_9 = 0;
        extra.m_pIdx = &uIdx;
        extra.m_10 = 0;
        extra.m_pRef = spRef.m_pObj;
        return PlayContinuous(p1, p2, &extra, p3, pPath, u5, u6, 1, 0);
    }

    ChildObj* pChild = GetNextToPlay(p1, &uIdx);
    if (pChild) {
        pPath->m_flags[pPath->m_uCount] = 0;
        pPath->m_indices[pPath->m_uCount] = (unsigned char)uIdx;
        pPath->m_uCount++;
        int eRes = pChild->Play(p1, p2, p3, pPath, u5, u6);
        pChild->Release();
        return eRes;
    }

    FailInfo info;
    info.d[0] = 0;
    Event_AllocQueueAndSignal(p2->m_u10, p1->m_uD0, p2->m_v, 0x13, info, m_uId, 0);
    Cmd_QueueAndSignal(0x3eb);
    return 2;
}
