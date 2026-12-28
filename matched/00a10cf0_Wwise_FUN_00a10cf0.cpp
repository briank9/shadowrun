// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one of the three settings of the silence source by its number, under the lock.
// NAME: Wwise::SilenceParams_SetParam_00a10cf0
namespace Wwise {

struct Obj {
    char pad0[0x18];
    int m_v0;
    int m_v1;
    int m_v2;

    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Vf8() = 0;
    virtual void VfC() = 0;
    virtual void Vf10() = 0;
    virtual void Vf14() = 0;
    virtual void Vf18() = 0;

    int Wwise_FUN_00a10cf0(short idx, const int* p, int unused);
};

// FUNCTION: 00a10cf0
int Obj::Wwise_FUN_00a10cf0(short idx, const int* p, int unused) {
    if (!p)
        return 0x1f;
    Vf14();
    switch (idx) {
    case 0:
        m_v0 = *p;
        break;
    case 1:
        m_v1 = *p;
        break;
    case 2:
        m_v2 = *p;
        break;
    default:
        Vf18();
        return 0x1f;
    }
    Vf18();
    return 1;
}

} // namespace Wwise
