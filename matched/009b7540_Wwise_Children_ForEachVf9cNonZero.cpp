// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter back for all game objects that have a changed one, and then for the sound object itself.
// NAME: Wwise::Node_ResetLowPassAllObjects
namespace Wwise {

struct Child {
    char pad0[0xc];
    int m_id;
    char pad10[0x14];
    float m_f24;
    float m_f28;
    float m_f2c;
};

struct Entry {
    int pad0;
    Child* m_child;
};

struct Obj {
    char pad0[0x40];
    int m_parent;
    char pad48[0x2c];
    Entry* m_begin;
    Entry* m_end;

    virtual void Vf0() = 0; virtual void Vf4() = 0; virtual void Vf8() = 0; virtual void VfC() = 0;
    virtual void Vf10() = 0; virtual void Vf14() = 0; virtual void Vf18() = 0; virtual void Vf1C() = 0;
    virtual void Vf20() = 0; virtual void Vf24() = 0; virtual void Vf28() = 0; virtual void Vf2C() = 0;
    virtual void Vf30() = 0; virtual void Vf34() = 0; virtual void Vf38() = 0; virtual void Vf3C() = 0;
    virtual void Vf40() = 0; virtual void Vf44() = 0; virtual void Vf48() = 0; virtual void Vf4C() = 0;
    virtual void Vf50() = 0; virtual void Vf54() = 0; virtual void Vf58() = 0; virtual void Vf5C() = 0;
    virtual void Vf60() = 0; virtual void Vf64() = 0; virtual void Vf68() = 0; virtual void Vf6C() = 0;
    virtual void Vf70() = 0; virtual void Vf74() = 0; virtual void Vf78() = 0; virtual void Vf7C() = 0;
    virtual void Vf80() = 0; virtual void Vf84() = 0; virtual void Vf88() = 0;
    virtual void Vf8C(int id, int z1, int z2, int a1, int a2) = 0;
    virtual void Vf90() = 0;
    virtual void Vf94(int id, int z1, int z2, int a1, int a2) = 0;
    virtual void Vf98() = 0;
    virtual void Vf9C(int id, int z1, int z2, int a1, int a2) = 0;

    void Children_ForEachVf9cNonZero(int a1, int a2);
};

// FUNCTION: 009b7540
void Obj::Children_ForEachVf9cNonZero(int a1, int a2) {
    for (Entry* it = m_begin; it != m_end; ++it) {
        Child* c = it->m_child;
        if (c->m_f2c != 0.0f) {
            Vf9C(c->m_id, 0, 0, a1, a2);
        }
    }
    if (m_parent) {
        Vf9C(0, 0, 0, a1, a2);
    }
}

} // namespace Wwise
