// STATUS: MATCH
// DOES: [Physics] Stores the second filter number of the object and gives the body the new filter, if there is one.
struct Inner_6186f0 {
    char pad[0x2c];
    unsigned int f2c;
};
namespace Havok {
struct Obj_6186f0 {
    char pad0[0x0c];
    unsigned int m_f0c;
    unsigned short m_f10;
    char pad1[6];
    Inner_6186f0* m_ptr;
    void hk_006186f0(int a, unsigned short b);
};
}

// FUNCTION: 006186f0
void Havok::Obj_6186f0::hk_006186f0(int, unsigned short b)
{
    m_f10 = b;
    if (m_ptr)
        m_ptr->f2c = ((unsigned int)b << 16) | m_f0c;
}
