// STATUS: MATCH
// FUNCTION: 00555950
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Rendering] Gives one camera view a parallel projection (width, height, near, far) and builds its matrix with Direct3D.
// NAME: Camera_SetOrthographic

struct Entry {
    unsigned char pad0[0x40];
    float f40;
    unsigned char pad44[0x10];
    float f54;
    float f58;
    float f5c;
};

extern void __stdcall InitEntry(Entry* e, float a3, float a4, float a1, float a2);

struct Mgr {
    unsigned char pad0[0x220];
    Entry* items;
    void SetItem(float a1, float a2, float a3, float a4, int idx);
};

void Mgr::SetItem(float a1, float a2, float a3, float a4, int idx) {
    Entry* e = &items[idx];
    e->f40 = (float)((double)a3 / (double)a4);
    e->f5c = -1.0f;
    e->f54 = a1;
    e->f58 = a2;
    InitEntry(e, a3, a4, a1, a2);
}
