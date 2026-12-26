// FUNCTION: 0x00ac8260
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Carries out a time step with several threads: the first one starts it and lets the others go, all of them work, and the first one finishes it.
// NAME: hkMultiThreadedSimulation_stepDeltaTime

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCS);

struct LockObj {
    char m_00[0x0c];
    char m_cs[0x1c];
    int m_28;
    int m_2c;
    void __thiscall lock();
    __forceinline void unlock() {
        m_28 = -1;
        m_2c = -1;
        LeaveCriticalSection(m_cs);
    }
};

struct SemObj {
    void __thiscall release(int n);
    void __thiscall wait();
};

struct hkMultiThreadedSimulation {
    char pad0[0xfc];
    int m_fc;
    SemObj m_100;
    char pad101[0x3f];
    LockObj m_140;

    void __thiscall advance(float dt);
    void __thiscall tick(int* id);
    void __thiscall post();
    int __thiscall vf02(float dt);
};

int __thiscall hkMultiThreadedSimulation::vf02(float dt) {
    m_140.lock();
    int id = m_fc;
    m_fc = id + 1;
    m_140.unlock();
    int localId = id;
    if (id == 0) {
        advance(dt);
        m_100.release(m_fc);
    }
    m_100.wait();
    tick(&localId);
    if (id == 0) {
        post();
    }
    return 0;
}
