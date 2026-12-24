// FUNCTION: 0x00610560
// FLAGS: /O2 /Oy /Gy /GS /EHsc
// STATUS: MATCH
// DOES: [Physics] Creates the physics world of the game.
// NAME: Havok::World::World

struct Base {
    Base(void* arg);
    virtual ~Base();
};

struct Sync {
    Sync();
    ~Sync();
};

struct Sem {
    Sem(int a, int b);
    ~Sem();
};

struct Vec {
    void* pad_0;       // +0x0
    void* v;           // +0x4
    int b;             // +0x8
    unsigned int c;    // +0xc
    Vec() : v(init()), b(0), c(0xffffffff) {}
    ~Vec();
    void* init();
};

struct World : public Base {
    char pad_4[0x12c];
    Sync m_sync;        // +0x130
    char pad_134[0x20];
    int m_154;          // +0x154
    Sem m_sem;          // +0x158
    int m_15c;          // +0x15c
    int m_160;          // +0x160
    Vec m_v1;           // +0x164
    Vec m_v2;           // +0x174
    Vec m_v3;           // +0x184

    World(void* arg);
};

World::World(void* arg)
    : Base(arg),
      m_sync(),
      m_sem(0, 0x14),
      m_v1(),
      m_v2(),
      m_v3() {
    m_154 = 0;
    m_15c = 0;
    m_160 = 0;
}
