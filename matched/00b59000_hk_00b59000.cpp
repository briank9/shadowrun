// STATUS: MATCH
// FLAGS: /O2 /Gy
namespace Havok {
struct Obj_b59000 {
    char pad[0x10];
    float m_v[4];
    void hk_00b59000(const float* in);
};
}

// FUNCTION: 00b59000
void Havok::Obj_b59000::hk_00b59000(const float* in)
{
    m_v[0] = in[0];
    m_v[1] = in[1];
    m_v[2] = in[2];
    m_v[3] = in[3];
}
