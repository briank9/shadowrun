// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x00be5e70
// STATUS: PARTIAL (21.0%)
struct Src {
    char pad[0x50];
    int a;
    int b;
};
struct Entry {
    unsigned char tag;
    unsigned char b1;
    short pad2;
    short s4;
    short s6;
    float f8;
    int padc;
};
struct EntryRef {
    float f0;
    int pad[3];
};
void __cdecl hk_00be5e70(Src* src, Entry** ptr, float f, unsigned char b) {
    Entry* e = *ptr;
    e->s4 = (short)src->a;
    *(float*)e = (float)(*(float*)e + 1.1920929e-07);
    e->f8 = f;
    e->s6 = (short)src->b;
    e->tag = 1;
    e->b1 = b;
    *ptr = e + 1;
}
