// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out all values of a playing sound anew from its sound object, stores them and marks them as valid.
// NAME: Wwise::PBI_CalcParameters
namespace Wwise {

struct Data4 {
    int d0;
    int d4;
    int d8;
    int dc;
};

struct Target {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78();
    virtual int Vf7C(Data4* pData, int a, void* b, int c, bool d, void* e, int f);
};

struct StateObj {
    char pad0[0x18];
    char m_f18[0xc];
    char m_f24[0x3c];
    Target* m_pTarget;
    int m_f64;
    int m_f68;
    int m_f6c;
    int m_f70;
    int m_f74;
    int m_f78;
    int m_f7c;
    int m_f80;
    char pad84[0x28];
    unsigned char m_flags;

    void Pre();
    void Post();
    int Obj_UpdateStateAndCopy(Data4* pData);
};

// FUNCTION: 009bda70
int StateObj::Obj_UpdateStateAndCopy(Data4* pData) {
    Pre();
    int res = m_pTarget->Vf7C(
        pData,
        -1,
        m_f18,
        m_f80,
        !(m_flags & 4),
        m_f24,
        1);
    m_flags |= 4;
    m_f78 = pData->d8;
    m_f7c = pData->dc;
    m_f70 = pData->d4;
    m_f68 = pData->d0;
    Post();
    m_flags |= 1;
    return res;
}

} // namespace Wwise
