// STATUS: MATCH
// DOES: [Tech] Creates a new anti-magic tech.
// NAME: sr::AntiMagicTech::Create
extern int g_arg864080;
extern char g_vt864080[];
void* __cdecl Alloc864080(unsigned int size, unsigned int tag);
struct Obj864080 {
    void* vt;
    char p4[0x44];
    float f48;
    float f4c;
    unsigned char b50;
    int m54;
    void Init(int g);
};

// FUNCTION: 00864080
Obj864080* Make864080(unsigned int arg) {
    Obj864080* p = (Obj864080*)Alloc864080(0x58, arg);
    if (p) {
        p->Init(g_arg864080);
        p->vt = g_vt864080;
        p->m54 = 0;
        p->f48 = 0.0f;
        p->f4c = 0.0f;
        p->b50 = 1;
        return p;
    }
    return 0;
}
