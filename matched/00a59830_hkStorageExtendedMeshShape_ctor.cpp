// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a large mesh shape with its own storage; when it was loaded from a file, the addresses of points, indices and materials are set again.
struct SubpartA {
    char pad00[0x1];
    char flag01;
    char pad02[0x2];
    int f04;
    int pad08;
    int f0c;
    char pad10[0xc];
    int f1c;
    char pad20[0x8];
    int f28;
    char flag2c;
    char pad2d[0xb];
}; // size 0x38

struct StorageA {
    char pad00[0x8];
    int f08;
    char pad0c[0x8];
    int f14;
    char pad18[0x8];
    int f20;
    char pad24[0x8];
    int f2c;
    char pad30[0x8];
    int f38;
    char pad3c[0x8];
    int f44;
};

struct SubpartB {
    char pad00[0x1];
    char flag01;
    char pad02[0x2];
    int f04;
    int pad08;
    int f0c;
    char pad10[0x60];
}; // size 0x70

struct StorageB {
    char pad00[0x14];
    int f14;
    char pad18[0x8];
    int f20;
    char pad24[0x8];
    int f2c;
};

struct MeshBase { virtual void m0(); char pad04[0xc]; };
struct ContainerBase { virtual void c0(); };
struct hkpExtendedMeshShape : MeshBase, ContainerBase {
    char pad14[0x20];
    SubpartA* m_a; int m_aCount; int pad3c; SubpartB* m_b; int m_bCount; char pad48[0x18];
    hkpExtendedMeshShape(int flag);
};
struct hkStorageExtendedMeshShape : hkpExtendedMeshShape {
    StorageA** m_sa; char pad64[0x8]; StorageB** m_sb;
    virtual void m0(); virtual void c0();
    hkStorageExtendedMeshShape(int flag);
};

// FUNCTION: 00a59830
hkStorageExtendedMeshShape::hkStorageExtendedMeshShape(int flag) : hkpExtendedMeshShape(flag) {
    if (flag) {
        for (int i = 0; i < m_aCount; ++i) {
            SubpartA* p = &m_a[i]; StorageA* s = m_sa[i];
            p->f1c = s->f08;
            p->f28 = (p->flag2c == 1) ? s->f14 : s->f20;
            if (p->flag01 == 1) p->f04 = s->f2c; else p->f04 = s->f44;
            p->f0c = s->f38;
        }
        for (int i = 0; i < m_bCount; ++i) {
            SubpartB* p = &m_b[i]; StorageB* s = m_sb[i];
            p->f04 = (p->flag01 == 1) ? s->f14 : s->f2c;
            p->f0c = s->f20;
        }
    }
}
