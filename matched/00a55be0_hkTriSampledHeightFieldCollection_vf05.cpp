// FUNCTION: 0x00a55be0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 4.1% align(16) hkVec4 added, x87 scheduling differs

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTriangleShape {
    void* vtbl; // 0x00
    unsigned short m_memSizeAndFlags; // 0x04
    unsigned short m_referenceCount;  // 0x06
    int m_userData;                   // 0x08
    int m_type;                       // 0x0c
    float m_radius;                   // 0x10
    unsigned short m_weldingInfo;     // 0x14
    unsigned char m_weldingType;      // 0x16
    unsigned char m_isExtruded;       // 0x17
    char pad_18[8];
    hkVec4 m_vertexA;                 // 0x20
    hkVec4 m_vertexB;                 // 0x30
    hkVec4 m_vertexC;                 // 0x40
    hkVec4 m_extrusion;               // 0x50
};

struct hkHeightFieldStorage {
    void** vtbl;
    char pad_4[0x1c];
    float m_scaleX; // 0x20
    float m_scaleY; // 0x24
    float m_scaleZ; // 0x28
    float m_scaleW; // 0x2c

    float getHeightAt(int x, int z) {
        typedef float (__thiscall *Fn)(hkHeightFieldStorage*, int, int);
        return ((Fn)vtbl[0x28 / 4])(this, x, z);
    }

    char* getTriangleFlip(char* buf) {
        typedef char* (__thiscall *Fn)(hkHeightFieldStorage*, char*);
        return ((Fn)vtbl[0x2c / 4])(this, buf);
    }
};

struct hkTriSampledHeightFieldCollection {
    void* vtbl;
    char pad_4[4];
    hkHeightFieldStorage* m_heightfield; // 0x08
    float m_radius; // 0x0c
};

extern "C" void __fastcall hkTriSampledHeightFieldCollection_vf05(
    hkTriSampledHeightFieldCollection* self,
    int /*edx*/,
    unsigned int key,
    hkTriangleShape* out)
{
    int x = (int)((key >> 1) & 0x7fff);
    int z = (int)(key >> 16);

    hkTriangleShape* tri = 0;
    if (out != 0) {
        out->m_referenceCount = 1;
        out->m_userData = 0;
        out->m_type = 5;
        out->m_radius = self->m_radius;
        out->vtbl = (void*)0x00fccfac;
        out->m_weldingInfo = 0;
        out->m_weldingType = 6;
        out->m_extrusion.w = 0.0f;
        out->m_extrusion.z = 0.0f;
        out->m_extrusion.y = 0.0f;
        out->m_extrusion.x = 0.0f;
        out->m_isExtruded = 0;
        tri = out;
    }

    hkHeightFieldStorage* hf = self->m_heightfield;
    float fx = (float)x;
    float h00 = hf->getHeightAt(x, z);
    float fz = (float)z;
    hkVec4 v00;
    v00.x = (fx + 0.0f) * hf->m_scaleX;
    v00.y = h00 * hf->m_scaleY;
    v00.z = (fz + 0.0f) * hf->m_scaleZ;
    v00.w = hf->m_scaleW * 0.0f;

    float h01 = hf->getHeightAt(x, z + 1);
    float fz1 = fz + 1.0f;
    hkVec4 v01;
    v01.x = fx * hf->m_scaleX;
    v01.y = h01 * hf->m_scaleY;
    v01.z = fz1 * hf->m_scaleZ;
    v01.w = hf->m_scaleW * 0.0f;

    float h10 = hf->getHeightAt(x + 1, z);
    float fx1 = fx + 1.0f;
    hkVec4 v10;
    v10.x = fx1 * hf->m_scaleX;
    v10.y = h10 * hf->m_scaleY;
    v10.z = fz * hf->m_scaleZ;
    v10.w = hf->m_scaleW * 0.0f;

    float h11 = hf->getHeightAt(x + 1, z + 1);
    hkVec4 v11;
    v11.x = fx1 * hf->m_scaleX;
    v11.y = h11 * hf->m_scaleY;
    v11.z = fz1 * hf->m_scaleZ;
    v11.w = hf->m_scaleW * 0.0f;

    char flipBuf;
    char* flip = hf->getTriangleFlip(&flipBuf);
    if (*flip != 0) {
        if ((key & 1) == 0) {
            tri->m_vertexA = v00;
            tri->m_vertexB = v01;
            tri->m_vertexC = v11;
        } else {
            tri->m_vertexA = v00;
            tri->m_vertexB = v11;
            tri->m_vertexC = v10;
        }
    } else {
        if ((key & 1) == 0) {
            tri->m_vertexA = v00;
            tri->m_vertexB = v01;
            tri->m_vertexC = v10;
        } else {
            tri->m_vertexA = v10;
            tri->m_vertexB = v11;
            tri->m_vertexC = v01;
        }
    }
}
