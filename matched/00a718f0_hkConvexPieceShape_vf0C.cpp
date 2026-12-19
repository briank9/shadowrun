// FUNCTION: 0x00a718f0
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct Vec4 {
    int x, y, z, w;
};

struct ShapeVtbl {
    void* pad[5];
    Vec4* (__thiscall *getChild)(void* self, unsigned int key, void* buf);
};

struct ChildWrap {
    char pad0[0x10];
    ShapeVtbl** child;
};

struct hkConvexPieceShape {
    char pad0[0x20];
    ChildWrap* m_20;
    unsigned int* m_24;

    void __thiscall vf0C(unsigned short* keys, int count, Vec4* out);
};

void __thiscall hkConvexPieceShape::vf0C(unsigned short* keys, int count, Vec4* out) {
    int i = count - 1;
    while (i >= 0) {
        unsigned int k = *keys;
        __declspec(align(16)) int buf[128];
        Vec4* v = (*m_20->child)->getChild(m_20->child, m_24[k / 3], buf);
        keys++;
        Vec4* src = &v[(k % 3) + 2];
        i--;
        out->x = src->x;
        out->y = src->y;
        out->z = src->z;
        out->w = k | 0x3f000000;
        out++;
    }
}
