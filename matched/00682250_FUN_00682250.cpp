// STATUS: 14.9% partial
// FLAGS: /O2 /Gy
extern "C" char g_vftable_f3ab50[];
extern "C" char g_vftable_f0afd4[];
extern "C" char g_vftable_f0afe0[];
extern int g_193e168;

struct Src_682250 {
    int pad00;
    int mat[16];
    int extra[2];
};

struct Obj_682250 {
    void* vtbl;
    int f04;
    int f08;
    int f0c;
    void* subVtbl;
    int mat[16];
    int pad54;
    int extra[2];

    Obj_682250(int a, const Src_682250* s, int flag);
};

// FUNCTION: 00682250
Obj_682250::Obj_682250(int a, const Src_682250* s, int flag) {
    f04 = g_193e168;
    f08 = a;
    f0c = 0;
    vtbl = g_vftable_f3ab50;
    extra[0] = s->extra[0];
    extra[1] = s->extra[1];
    subVtbl = g_vftable_f0afd4;
    for (int i = 0; i < 16; ++i) {
        mat[i] = s->mat[i];
    }
    subVtbl = g_vftable_f0afe0;
}
