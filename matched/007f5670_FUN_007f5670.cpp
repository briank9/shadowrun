// STATUS: MATCH
// DOES: [Objects] Creates empty settings of a simple mesh.
// NAME: sr::SimpleMesh::Model::Create
extern "C" char vt_f4dc44[];
extern int g_1959510;
extern int g_1277b08;
extern int g_1277b0c;
extern const float g_f0b038;
void* DM_Mem_Alloc(unsigned int size, int tag);
struct Base58 { void Init(int x); };
struct Obj58 {
    Base58 base;
    char pad_4[0x44];
    int f48;
    int f4c;
    int f50;
    float f54;
    static Obj58* Make(int tag);
};

// FUNCTION: 007f5670
Obj58* Obj58::Make(int tag) {
    Obj58* p = (Obj58*)DM_Mem_Alloc(0x58, tag);
    if (p != 0) {
        p->base.Init(g_1959510);
        float k = g_f0b038;
        *(void**)p = vt_f4dc44;
        *(volatile int*)&p->f48 = 0;
        p->f4c = 0;
        p->f48 = g_1277b08;
        p->f4c = g_1277b0c;
        p->f50 = 0;
        p->f54 = k;
        return p;
    }
    return 0;
}
