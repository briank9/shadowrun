// STATUS: MATCH
// FUNCTION: 0x009b7280 ??1Derived@@UAE@XZ
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the parts of a sound object: its lists and the base part.
// NAME: Wwise::ParameterNode_dtor

extern int g_poolId;
extern void FreeMem(int poolId, void* p);

struct AkArray {
    void* m_pItems;
    int m_uLength;
    int m_ulReserved;
    void Term() {
        if (m_pItems) {
            FreeMem(g_poolId, m_pItems);
            m_pItems = 0;
        }
        m_uLength = 0;
        m_ulReserved = 0;
    }
    ~AkArray() { Term(); }
};

struct Base {
    char pad[0x78];
    virtual ~Base();
};

struct Derived : public Base {
    AkArray m_arr;

    virtual ~Derived();
};

Derived::~Derived() {
}
