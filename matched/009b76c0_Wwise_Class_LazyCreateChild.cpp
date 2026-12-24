// STATUS: MATCH
// DOES: [Audio] Makes sure the node has its child object: creates it on first use, gives it the node's id and returns 0x34 when memory runs out.
// FILLER: PRI (an if with an empty barrier in both branches) is a no-code knob that sets the register priority; not from the original.
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern long g_poolId;
extern void* AkMalloc(unsigned int size, long poolId);

inline void* operator new(unsigned int size, long poolId) {
    return AkMalloc(size, poolId);
}

inline void* operator new(unsigned int, void* p) { return p; }
struct ChildBase {
    unsigned long m_id;
    char pad[0x74];
    ChildBase();
    virtual void Vf0();
};

struct Child : public ChildBase {
    unsigned long m_7c;
    unsigned long m_80;
    unsigned long m_84;
    Child() : m_7c(0), m_80(0), m_84(0) {}
    virtual void Vf0();
};

struct Parent {
    unsigned long pad04;
    unsigned long pad08;
    unsigned long m_id;
    char pad10[0x6c];
    Child* m_pChild;
    char pad80[0x08];
    unsigned char m_flags88;

    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(int x);

    int EnsureChild();
};

// FUNCTION: 009b76c0
int Parent::EnsureChild() {
    int res = 1;
    if (!m_pChild) {
        m_flags88 |= 1;
        Child* p = new (g_poolId) Child();
        if (p) {
            PRI(this) p->m_id = m_id; // FILLER: see the header
            m_pChild = p;
        } else {
            res = 0x34;
        }
    } else {
        Vf50(0);
    }
    return res;
}
