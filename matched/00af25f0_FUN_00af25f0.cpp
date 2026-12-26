// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the entry of a capsule/triangle agent: no contact points, and values of the triangle worked out in advance.
// NAME: hkCapsuleTriangleAgent3_create
struct Mid25 { void* first; };
struct Holder25 { int pad0; Mid25* mid; };
struct Rec25 { unsigned short s0; unsigned char b2; };
struct Out25 { unsigned short a; unsigned short b; unsigned short c; };
void Init25(void* a, void* b);

// FUNCTION: 00af25f0
void* FUN_00af25f0(Holder25* h, Rec25* r, Out25* o) {
    char* first = (char*)h->mid->first;
    r->b2 = 0;
    o->a = 0xffff;
    o->b = 0xffff;
    o->c = 0xffff;
    Init25(first + 0x20, (char*)o + 8);
    return (char*)o + 0x20;
}
