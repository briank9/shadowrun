// FUNCTION: 0x00a60990
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTriangleShape {
    void* vtbl;                  // 0x00
    unsigned short m_memSize;    // 0x04
    unsigned short m_refCount;   // 0x06
    int m_userData;              // 0x08
    int m_type;                  // 0x0c
    float m_radius;              // 0x10
    unsigned short m_weldingInfo;// 0x14
    unsigned char m_weldingType; // 0x16
    unsigned char m_isExtruded;  // 0x17
    char pad18[8];
    hkVec4 m_verts[3];           // 0x20, 0x30, 0x40
    hkVec4 m_extrusion;          // 0x50

    hkTriangleShape(float r)
        : m_refCount(1), m_userData(0), m_type(5), m_radius(r),
          m_weldingInfo(0), m_weldingType(6), m_isExtruded(0) {
        m_extrusion.x = 0.0f;
        m_extrusion.y = 0.0f;
        m_extrusion.z = 0.0f;
        m_extrusion.w = 0.0f;
    }
};

extern "C" float g_defaultRadius; // 0x110fde8

static __forceinline void swapFloat(float& f) {
    unsigned char* p = (unsigned char*)&f;
    unsigned char t0 = p[0]; p[0] = p[3]; p[3] = t0;
    unsigned char t1 = p[1]; p[1] = p[2]; p[2] = t1;
}

static __forceinline void swapU16(unsigned short& s) {
    unsigned char* p = (unsigned char*)&s;
    unsigned char t = p[0]; p[0] = p[1]; p[1] = t;
}

struct hkMoppEmbeddedShape {
    char pad00[0x08];
    unsigned char* m_chunkBase; // 0x08
    char pad0c[0x34];
    hkVec4 m_extrusion;         // 0x40
    float m_radius;             // 0x50
    unsigned char m_weldingType;// 0x54

    virtual void vf00();
    virtual void vf04();
    hkTriangleShape* __stdcall getChildShape(unsigned int key, hkTriangleShape* buf);
};

hkTriangleShape* __stdcall hkMoppEmbeddedShape::getChildShape(unsigned int key, hkTriangleShape* buf) {
    unsigned char* chunk = m_chunkBase + (key >> 8) * 0x200;
    unsigned int triIdx = key & 0xffu;
    unsigned int off = ((unsigned int)chunk[1] << 8) | (unsigned int)chunk[2];
    unsigned char* hdr = chunk + off;

    hkTriangleShape* out = buf ? new (buf) hkTriangleShape(g_defaultRadius) : 0;

    float originX = *(const float*)(hdr + 0);
    float originY = *(const float*)(hdr + 4);
    float originZ = *(const float*)(hdr + 8);
    float scaleX  = *(const float*)(hdr + 16);
    float scaleY  = *(const float*)(hdr + 20);
    float scaleZ  = *(const float*)(hdr + 24);
    swapFloat(originZ);
    swapFloat(originY);
    swapFloat(originX);
    swapFloat(scaleZ);
    swapFloat(scaleY);
    swapFloat(scaleX);

    unsigned int numVerts = hdr[12];
    const unsigned char* indices = hdr + 0x20 + numVerts * 6;
    const unsigned char* triIndices = indices + triIdx * 3;
    for (int i = 0; i < 3; ++i) {
        unsigned int vidx = triIndices[i];
        const unsigned short* vp = (const unsigned short*)(hdr + 0x20 + vidx * 6);
        unsigned short vz = vp[2]; swapU16(vz);
        unsigned short vy = vp[1]; swapU16(vy);
        unsigned short vx = vp[0]; swapU16(vx);
        out->m_verts[i].x = (float)vx * scaleX + originX;
        out->m_verts[i].y = (float)vy * scaleY + originY;
        out->m_verts[i].z = (float)vz * scaleZ + originZ;
        out->m_verts[i].w = 0.0f;
    }

    unsigned int numTris = hdr[13];
    unsigned short weld = *(const unsigned short*)(indices + numTris * 3 + triIdx * 2);
    swapU16(weld);
    out->m_weldingInfo = weld;
    out->m_radius = m_radius;
    out->m_weldingType = m_weldingType;
    float lenSq = m_extrusion.x * m_extrusion.x + m_extrusion.y * m_extrusion.y + m_extrusion.z * m_extrusion.z;
    out->m_isExtruded = (lenSq > 0.0f) ? 1 : 0;
    out->m_extrusion = m_extrusion;
    return out;
}
