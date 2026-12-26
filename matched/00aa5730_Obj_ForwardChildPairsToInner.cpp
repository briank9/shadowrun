// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Does the same refresh for all pairs of the two lists.
// NAME: hkWorld_UpdateAllPairs
// Havok (x87): for every child pair of the first array call the out-of-line helper 0xaa56b0, for the second array
// the same body inlined: hkStepInfo(t, t) from the world time, then m_8->vf6(a, b, this, &stepInfo, 1).
typedef float hkTime;
typedef float hkReal;

struct __declspec(align(16)) hkStepInfo {
    hkTime m_startTime;
    hkTime m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
    hkStepInfo(hkTime startTime, hkTime endTime) {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    T& operator[](int i) const { return m_data[i]; }
};

struct Owner;
struct Inner {
    char pad_4[0x10];
    hkTime m_currentTime;      // +0x14
    hkTime getCurrentTime() const { return m_currentTime; }
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void process(void* a, void* b, Owner* o, const hkStepInfo& si, int flag);   // +0x18
};

struct Child {
    char pad_0[0x4c];
    void* m_a;     // +0x4c
    void* m_b;     // +0x50
};

struct Owner {
    char pad_0[8];
    Inner* m_inner;            // +0x08
    char pad_c[0x1c];
    hkArray<Child*> m_first;   // +0x28
    hkArray<Child*> m_second;  // +0x34
    void forwardPair(void* a, void* b);     // 0xaa56b0
    void forwardPairInline(void* a, void* b) {
        hkStepInfo si(m_inner->getCurrentTime(), m_inner->getCurrentTime());
        m_inner->process(a, b, this, si, 1);
    }
    void forwardAll();
};

// FUNCTION: 00aa5730
void Owner::forwardAll()
{
    for (int i = 0; i < m_first.getSize(); i++) {
        Child* c = m_first[i];
        forwardPair(c->m_a, c->m_b);
    }
    for (int i = 0; i < m_second.getSize(); i++) {
        Child* c = m_second[i];
        forwardPairInline(c->m_a, c->m_b);
    }
}
