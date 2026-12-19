// FUNCTION: 0x00a643c0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct ShapeSection {
    char pad0[0x20];
    int m_v20;
    char pad1[0x04];
    const void* m_indices;
    unsigned char m_indexType;
    char pad2[0x03];
    int m_indexStride;
    char pad3[0x04];
};

class hkStorageExtendedMeshShape {
public:
    char pad0[0x20];
    int m_numBits;
    ShapeSection* m_sections;

    void* getChildShape(unsigned int key, void* buf) const;
};

void* hkStorageExtendedMeshShape::getChildShape(unsigned int key, void* buf) const {
    unsigned int subpart = (key & 0x7fffffff) >> ((0x20 - m_numBits) & 0x1f);
    unsigned int triIdx = (0xffffffffu >> (m_numBits & 0x1f)) & key;
    if ((int)key >= 0) {
        const ShapeSection* sec = &m_sections[subpart];
        const unsigned char* p = (const unsigned char*)sec->m_indices + sec->m_indexStride * triIdx;
        (void)p;
    }
    return buf;
}
