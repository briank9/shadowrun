// STATUS: MATCH
// NOTE: KEEP_USE emits no code, it only adds a use for the register choice
// FUNCTION: 00a642c0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Returns the key of the next triangle or child shape of an extended mesh; triangles without area are skipped.
// NAME: hkExtendedMeshShape_getNextKey
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } };
struct hkVector4 { float x, y, z, w; };
struct hkpShape { void* m_vtbl; int m_4; int m_userData; int m_type; };
struct hkpTriangleShape : hkpShape { int pad10[4]; __declspec(align(16)) hkVector4 m_vertexA, m_vertexB, m_vertexC; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern const float g_weldTolerance;
hkBool isTriangleDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float tol);
struct TrianglesSubpart { char pad_0[0x18]; int m_numTriangleShapes; char pad_1c[0x1c]; };
struct ShapesSubpart { char pad_0[0x1c]; int m_numChildShapes; char pad_20[0x50]; };
struct hkpExtendedMeshShape {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned getNextKey(unsigned oldKey) const;
    virtual void v4();
    virtual const hkpShape* getChildShape(unsigned key, char* buf) const;
    char pad_4[0x1c];
    int m_numBitsForSubpartIndex;
    TrianglesSubpart* m_trianglesSubparts; int m_numTrianglesSubparts; int m_2c;
    ShapesSubpart* m_shapesSubparts; int m_numShapesSubparts;
};
unsigned hkpExtendedMeshShape::getNextKey(unsigned oldKey) const {
    
    unsigned subPart = (oldKey & 0x7fffffff) >> (32 - m_numBitsForSubpartIndex);
    int triIndex = oldKey & (~0U >> m_numBitsForSubpartIndex);
    unsigned terminal = oldKey & 0x80000000;
    __declspec(align(16)) char buffer[512];
    
    for (;;) {
        KEEP_USE(triIndex) triIndex++;
        if (terminal == 0) {
            if (triIndex >= m_trianglesSubparts[subPart].m_numTriangleShapes) {
                subPart++;
                triIndex = 0;
                if (subPart >= (unsigned)m_numTrianglesSubparts) {
                    if (m_numShapesSubparts == 0) return (unsigned)-1;
                    subPart = 0;
                    terminal = 0x80000000;
                    triIndex = -1;
                    continue;
                }
            }
        } else {
            if (triIndex >= m_shapesSubparts[subPart].m_numChildShapes) {
                subPart++;
                if (subPart >= (unsigned)m_numShapesSubparts) return (unsigned)-1;
                triIndex = 0;
            }
        }
        unsigned key = terminal | (subPart << (32 - m_numBitsForSubpartIndex)) | triIndex;
        
        const hkpShape* shape = getChildShape(key, buffer);
        if (shape->m_type != 5) return key;
        const hkpTriangleShape* t = (const hkpTriangleShape*)shape;
        if (!isTriangleDegenerate(t->m_vertexA, t->m_vertexB, t->m_vertexC, g_weldTolerance).m_bool) return key;
    }
}
