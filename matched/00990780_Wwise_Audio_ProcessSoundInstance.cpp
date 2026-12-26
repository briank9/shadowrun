// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out a sound order at once, or puts it into the list of waiting orders, sorted by time, when it has a delay.
// NAME: Wwise::AudioMgr_EnqueueOrPlayAction

struct S16 {
    int a, b, c, d;
};

struct V8 {
    virtual void fn0();
    virtual void fn4();
    virtual void fn8();
    int m_4;
    int m_8;
    int m_c; // +0x0c

    unsigned int GetTotal0(); // 0x9a9800
};

struct Sub4 {
    virtual void Destroy(int flag);
};

struct Obj34 {
    char pad[0xd0];
    unsigned int m_d0;
};

struct SoundInst {
    void* m_0;          // +0x00
    Sub4 m_sub4;        // +0x04
    V8* m_v8;           // +0x08
    unsigned int m_0c;  // +0x0c
    unsigned int m_10;  // +0x10
    int m_14;           // +0x14
    S16 m_18;           // +0x18
    unsigned int m_28;  // +0x28
    int m_2c;           // +0x2c
    int m_30;           // +0x30
    Obj34* m_34;        // +0x34
};

struct Registry {
    void IncrementRefById(unsigned int id); // 0x994f00
};

struct FreeList {
    int Insert(unsigned int frame, unsigned int* out); // 0x9904c0
};

extern Registry* g_registry; // 0x195ae54
extern int g_pool;           // 0x1106dd8

extern "C" {
    void __cdecl Msg_PostWithEvent(unsigned int id, int c, unsigned int outVal, int ms, S16 s); // 0x98ec10
    void __cdecl AK_Free(int pool, void* ptr); // 0x9d9150
}

struct AudioMgr {
    char pad[0x38];
    FreeList m_freeList; // +0x38
    char pad2[0x3c];     // +0x3c..+0x77
    unsigned int m_78;   // +0x78

    void AudioEvent_Destroy(SoundInst* p); // 0x990030
    void Event_DispatchWithArgs(SoundInst* p, int a, int b); // 0x990150
    void Audio_ProcessSoundInstance(SoundInst* p);
};

// FUNCTION: 00990780
void AudioMgr::Audio_ProcessSoundInstance(SoundInst* p) {
    g_registry->IncrementRefById(p->m_28);
    p->m_v8->fn4();
    unsigned int total = p->m_v8->GetTotal0();
    unsigned int frames = total >> 10;
    p->m_0c = m_78 + frames;
    p->m_10 = total - (frames << 10);
    if (frames > 0) {
        unsigned int outVal;
        if (m_freeList.Insert(p->m_0c, &outVal) == 1) {
            if (p->m_34 != 0) {
                outVal = p->m_34->m_d0;
            } else {
                outVal = 0xffffffff;
            }
            int c = p->m_v8->m_c;
            Msg_PostWithEvent(
                p->m_28,
                c,
                outVal,
                ((int)p->m_v8->GetTotal0() * 1000) / 48000,
                p->m_18);
            Event_DispatchWithArgs(p, 0xb, 0);
        } else {
            p->m_v8->fn8();
            p->m_sub4.Destroy(1);
            AK_Free(g_pool, p);
        }
    } else {
        AudioEvent_Destroy(p);
    }
}
