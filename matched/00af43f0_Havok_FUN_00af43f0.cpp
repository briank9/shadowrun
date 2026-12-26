// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the entry of an agent for two convex shapes: starts the stored nearest corners (a triangle has a shorter way) and an empty list of points.
// NAME: hkPredGskAgent3_create
// FUNCTION: 0x00af43f0
struct Shape { char pad[0xc]; int type; };
struct Body { Shape* shape; };
struct Pair { Body* a; Body* b; int f8, fc; char data[4]; };
struct Out {
    char pad[0xc];
    union { int fc; struct { unsigned char b0, fd, fe; }; };
    void Call5(Shape* a, Shape* b, void* d);
    void CallOther(Shape* a, Shape* b, void* d);
};
Out* __cdecl Havok_FUN_00af43f0(Pair* p, void* unused, Out* out) {
    Shape* sa = p->a->shape;
    Shape* sb = p->b->shape;
    if (sb->type == 5) {
        out->Call5(sa, sb, p->data);
    } else {
        out->CallOther(sa, sb, p->data);
    }
    unsigned char* u = (unsigned char*)unused;
    u[2] = 0; u[5] = 0; out->fc = 0; int off = ((out->fd + out->fe * 4 + out->b0) * 2 + 0x1f) & ~0xf;
    return (Out*)((char*)out + off);
}
