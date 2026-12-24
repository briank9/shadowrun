// STATUS: MATCH
// DOES: [Objects] Gives a scene object a new placement and marks it as moved.
// NAME: SceneNode_SetTransform
struct Matrix34 {
    float m[12];
};

struct Obj {
    char pad_0[0x84];
    unsigned m_flags;
    char pad_88[0xc0 - 0x88];
    float m_matrix[12];
    void SetMatrix(const float* src);
};

// FUNCTION: 00404a10
void Obj::SetMatrix(const float* src)
{
    m_flags = (m_flags & ~1u) | 2;
    m_matrix[0] = src[0];
    m_matrix[1] = src[1];
    m_matrix[2] = src[2];
    m_matrix[3] = src[3];
    m_matrix[4] = src[4];
    m_matrix[5] = src[5];
    m_matrix[6] = src[6];
    m_matrix[7] = src[7];
    m_matrix[8] = src[8];
    m_matrix[9] = src[9];
    m_matrix[10] = src[10];
    m_matrix[11] = src[11];
}
