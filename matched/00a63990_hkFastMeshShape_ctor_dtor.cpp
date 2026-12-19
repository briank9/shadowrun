// STATUS: 34.0% extra hkShapeContainer vftable store before hkFastMeshShape vftable
// FLAGS: /O2 /Gy
inline void* operator new(unsigned int, void* p) { return p; }
struct hkShapeContainer {
    virtual void vf00();
};
struct hkBaseShape {
    virtual void vf00();
    int m_pad[2];
    int m_type;
    hkBaseShape(int flag);
};
struct hkFastMeshShape : hkBaseShape, hkShapeContainer {
    hkFastMeshShape();
};
hkFastMeshShape::hkFastMeshShape() : hkBaseShape(1) {
    m_type = 0x12;
}
// FUNCTION: 00a63990
extern "C" void __cdecl CreateFastMeshShape(void* mem) {
    if (mem != 0) {
        new (mem) hkFastMeshShape();
    }
}
