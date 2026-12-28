// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Completes a hkStorageMeshShape loaded from a file: points every part of the mesh to its stored corners, indices and materials.
// NAME: hkStorageMeshShape_ctorFinish
// FUNCTION: 00a58b60 ??0hkStorageMeshShape@@QAE@H@Z
extern char g_00fcd264[];
extern char g_00fcd284[];
struct hkShapeContainer {
    void* vtbl;
    hkShapeContainer(int flag);
};

struct Entry {
    int f00;
    int pad04[2];
    int f0c;
    unsigned char b10;
    unsigned char b11;
    unsigned char pad12[2];
    int pad14[2];
    int f1c;
    int pad20;
    int f24;
    int pad28[3];
};

struct Src {
    int pad00[2];
    int f08;
    int pad0c[2];
    int f14;
    int pad18[2];
    int f20;
    int pad24[2];
    int f2c;
    int pad30[2];
    int f38;
    int pad3c[2];
    int f44;
};

struct hkStorageMeshShape : hkShapeContainer {
    unsigned char pad04[0x0c];
    void* vtbl2;
    unsigned char pad14[0x20];
    Entry* m_entries;
    int m_numEntries;
    unsigned char pad3c[0x24];
    Src** m_srcs;
    hkStorageMeshShape(int flag);
};

hkStorageMeshShape::hkStorageMeshShape(int flag) : hkShapeContainer(flag) {
    vtbl = (void*)g_00fcd284;
    vtbl2 = (void*)g_00fcd264;
    if (flag != 0) {
        for (int i = 0; i < m_numEntries; ++i) {
            Entry* e = &m_entries[i];
            Src* s = m_srcs[i];
            e->f00 = s->f08;
            if (e->b10 == 1) e->f0c = s->f14; else e->f0c = s->f20;
            if (e->b11 == 1) e->f1c = s->f2c; else e->f1c = s->f44;
            e->f24 = s->f38;
        }
    }
}
