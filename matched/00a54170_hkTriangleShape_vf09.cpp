// STATUS: 48%
// FUNCTION: 00a54170
// FLAGS: /O2 /Gy
// COMPILER: RTM

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;

    void set(const hkVector4& a) {
        x = a.x;
        y = a.y;
        z = a.z;
        w = a.w;
    }

    void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
};

struct hkTriangleShape {
    char pad0[0x10];
    float m_radius;
    char pad1[0x03];
    unsigned char m_extrusionFlag;
    char pad2[0x08];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;

    void __thiscall vf09(hkVector4* verticesOut);
};

void __thiscall hkTriangleShape::vf09(hkVector4* verticesOut) {
    verticesOut[0].set(m_vertexA);
    verticesOut[0].w = m_radius;
    hkVector4* out = verticesOut + 1;
    out->set(m_vertexB);
    out->w = m_radius;
    out++;
    out->set(m_vertexC);
    out->w = m_radius;
    out++;

    if (m_extrusionFlag != 0) {
        out->setAdd4(m_extrusion, m_vertexA);
        out->w = m_radius;
        out++;
        out->setAdd4(m_vertexB, m_extrusion);
        out->w = m_radius;
        out++;
        out->setAdd4(m_vertexC, m_extrusion);
        out->w = m_radius;
    }
}
