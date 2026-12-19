// STATUS: 11.1% multiple-inheritance listener ctor; vptr/member offsets differ
// FUNCTION: 00ac7e90
// FLAGS: /O2 /Gy /EHs-c-
struct Listener {
    virtual ~Listener() {}
    short m_mem;
    short m_ref;
    void* m_owner;
};

struct hkContinuousSimulation {
    char pad[0x50];
    hkContinuousSimulation(void* world);
    virtual ~hkContinuousSimulation() {}
};

struct Arr {
    void* m_data;
    int m_size;
    int m_cap;
    void init(int cap);
};

struct hkMultiThreadedSimulation : public hkContinuousSimulation {
    Listener m_l1;
    Listener m_l2;
    Listener m_l3;
    char m_flag;
    char pad75[3];
    Arr m_a1;
    char pad84[0x34];
    Arr m_a2;
    char padc4[0x38];
    int m_fc;
    char pad100[0xcc];
    void* m_fn1;
    void* m_fn2;
    void* m_world;

    hkMultiThreadedSimulation(void* world);
};

extern "C" void __cdecl Anim_CopyStateSwitch();
extern "C" void __cdecl Msg_ProcessSwitchState();

hkMultiThreadedSimulation::hkMultiThreadedSimulation(void* world)
    : hkContinuousSimulation(world) {
    m_l1.m_owner = 0;
    m_l1.m_ref = 1;
    m_l2.m_ref = 1;
    m_l2.m_owner = 0;
    m_l3.m_ref = 1;
    m_l3.m_owner = 0;
    m_a1.m_data = 0; m_a1.m_size = 0; m_a1.m_cap = 0x80000000;
    m_a1.init(4000);
    m_a2.m_data = 0; m_a2.m_size = 0; m_a2.m_cap = 0x80000000;
    m_a2.init(4000);
    m_fc = 0;
    m_flag = 0;
    m_l1.m_owner = this;
    m_l2.m_owner = (char*)this + 0x3c0;
    m_l3.m_owner = (char*)this + 0x3c0;
    void** bp = *(void***)((char*)world + 0x58);
    bp[0x24 / 4] = &m_l1;
    bp[0x44 / 4] = &m_l2;
    bp[0x28 / 4] = &m_l2;
    bp[0x48 / 4] = &m_l2;
    bp[0x2c / 4] = &m_l3;
    bp[0x64 / 4] = &m_l3;
    bp[0x4c / 4] = &m_l3;
    bp[0x68 / 4] = &m_l3;
    bp[0x6c / 4] = &m_l3;
    m_world = world;
    m_fn1 = (void*)&Anim_CopyStateSwitch;
    m_fn2 = (void*)&Msg_ProcessSwitchState;
}
