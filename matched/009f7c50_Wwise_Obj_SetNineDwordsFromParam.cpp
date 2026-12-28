// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over all nine settings of the second reverb effect from a block, under the lock.
// NAME: Wwise::LiteReverbParams_SetBlock
namespace Wwise {

struct Obj {
    char pad0[0x18];
    int m_vals[9];

    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Vf8() = 0;
    virtual void VfC() = 0;
    virtual void Vf10() = 0;
    virtual void Vf14() = 0;
    virtual void Vf18() = 0;

    int Obj_SetNineDwordsFromParam(const int* p, int unused);
};

// FUNCTION: 009f7c50
int Obj::Obj_SetNineDwordsFromParam(const int* p, int unused) {
    Vf14();
    m_vals[0] = *p;
    m_vals[1] = *++p;
    m_vals[2] = *++p;
    m_vals[3] = *++p;
    m_vals[4] = *++p;
    m_vals[5] = *++p;
    m_vals[6] = *++p;
    m_vals[7] = *++p;
    m_vals[8] = *++p;
    Vf18();
    return 1;
}

} // namespace Wwise
