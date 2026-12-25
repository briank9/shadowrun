// STATUS: MATCH
// DOES: [Core] Writes the given value to the byte at offset 0xac of the object and writes the given value to the byte at offset 0x19 of the object behind the pointer at offset 0x50.
namespace Havok {
struct Child_00628360 {
    char pad[0x19];
    unsigned char f19;
};
struct Obj_00628360 {
    char pad0[0x50];
    Child_00628360* m_child;
    char pad1[0x58];
    unsigned char m_flag;
    void hk_00628360(unsigned char v);
};
}

// FUNCTION: 00628360
void Havok::Obj_00628360::hk_00628360(unsigned char v)
{
    m_flag = v;
    m_child->f19 = v;
}
