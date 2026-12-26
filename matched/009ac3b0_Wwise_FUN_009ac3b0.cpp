// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ac3b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays a random or sequence container as part of a continuous playback: notes it in the list of open containers with its number of rounds and plays the chosen sound.
// NAME: Wwise::RanSeqCntr_PlayContinuous

extern void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);

struct Entry14 {
    void* pOwner;
    unsigned int u04;
    unsigned short w08;
    unsigned char bIsLooping : 1;
    unsigned char bIsInfinite : 1;
    unsigned char pad0b[9];

    void Dtor();
};

struct EntryArray {
    Entry14* pBegin;
    Entry14* pAllocEnd;
    Entry14* pEnd;

    Entry14* AddLast();
    void RemoveLast() {
        (pEnd - 1)->Dtor();
        pEnd--;
    }
};

struct ArrayHolder {
    unsigned int pad00;
    EntryArray m_arr;
};

struct SmartPtr {
    ArrayHolder* m_p;
    ArrayHolder* operator->() const { return m_p; }
};

struct Arg2Obj {
    unsigned char pad00[0x10];
    SmartPtr m_pHolder;
};

struct HistObj {
    unsigned int uCount;
    unsigned char a04[0x20];
    unsigned char a24[0x20];

    void Push(unsigned char in_wIdx, bool in_bCont) {
        a24[uCount] = in_bCont ? 1 : 0;
        a04[uCount] = in_wIdx;
        uCount++;
    }
};

struct ChildNode {
    virtual void V0();
    virtual void V1();
    virtual void Release();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual int Play(void* a1, void* a2, void* a3, void* a4, HistObj* a5, void* a6, void* a7, void* a8, void* a9);
};

struct ContainerNode {
    virtual void V00();
    virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52();
    virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56();
    virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60();
    virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68();
    virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72();
    virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76();
    virtual void V77(); virtual void V78();
    virtual int PlayFallback(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a8, void* a9); // 0x13c
    virtual void V80();
    virtual void V81();
    virtual ChildNode* GetNextContinuous(void* a1, unsigned short* out_w, unsigned int* out_u, unsigned short* out_loop); // 0x148
    virtual ChildNode* GetNextStep(void* a1, unsigned short* out_w); // 0x14c

    unsigned char pad04[0xe4];
    unsigned char m_bFlagsE8;
    unsigned char padE9[3];
    short m_sLoopCountEC;
    unsigned char m_bEE;

    int PlayInternal(void* a1, void* a2, Arg2Obj* a3, void* a4, HistObj* a5, void* a6, void* a7, void* a8, void* a9);
};

int ContainerNode::PlayInternal(void* a1, void* a2, Arg2Obj* a3, void* a4, HistObj* a5, void* a6, void* a7, void* a8, void* a9) {
    m_bEE = 1;
    unsigned short wIdx = 0;

    if (m_bFlagsE8 & 8) {
        Entry14* pEntry = a3->m_pHolder->m_arr.AddLast();
        if (pEntry != 0) {
            pEntry->pOwner = this;
            pEntry->bIsLooping = (m_sLoopCountEC != 1);
            pEntry->bIsInfinite = (m_sLoopCountEC == 0);
            if (!pEntry->bIsLooping) {
                pEntry->w08 = 1;
            } else {
                pEntry->w08 = pEntry->bIsInfinite ? 1 : m_sLoopCountEC;
            }
            ChildNode* pChild = GetNextContinuous(a1, &wIdx, &pEntry->u04, &pEntry->w08);
            if (pChild != 0) {
                a5->Push((unsigned char)wIdx, true);
                int eRes = pChild->Play(a1, a2, a3, a4, a5, a6, a7, a8, a9);
                pChild->Release();
                return eRes;
            } else {
                Cmd_QueueAndSignal(0x3eb);
                a3->m_pHolder->m_arr.RemoveLast();
            }
        }
    } else {
        ChildNode* pChild = GetNextStep(a1, &wIdx);
        if (pChild != 0) {
            a5->Push((unsigned char)wIdx, false);
            int eRes = pChild->Play(a1, a2, a3, a4, a5, a6, a7, a8, a9);
            pChild->Release();
            return eRes;
        } else {
            Cmd_QueueAndSignal(0x3eb);
        }
    }

    int eRes = PlayFallback(a1, a2, a3, a4, a5, a6, a8, a9);
    if (eRes == 3) {
        eRes = 1;
    }
    return eRes;
}
