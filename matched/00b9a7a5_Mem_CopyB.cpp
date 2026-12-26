// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the value of a property of a loaded element with its kind; texts, vectors and rotations come from the tables of the file.
// NAME: XuiProperty_GetValue
struct Sub {
    void Get(void* src, void* dst);
    void Copy(void* src, void* dst, int n);
};
struct Ctx {
    Sub s0;
    char pad[0xc - 1];
    Sub s1;
    char pad2[0xc - 1];
    Sub s2;
};
struct Type { char pad[0x14]; int kind; };
struct Val {
    unsigned char flags;
    char pad[3];
    Type* type;
    void* data;
    Ctx* ctx;
};
struct Out { int kind; int v[4]; };

// FUNCTION: 00b9a7a5
void __stdcall Mem_CopyB(Val* p, Out* o)
{
    if (p->flags & 8) {
        *o = *(Out*)p->data;
        return;
    }
    o->kind = p->type->kind;
    Ctx* c = p->ctx;
    switch (p->type->kind) {
    case 1: case 2: case 3: case 4: case 6:
        o->v[0] = (int)p->data;
        break;
    case 5:
        c->s0.Get(p->data, o->v);
        break;
    case 7:
        c->s1.Copy(p->data, o->v, 0xc);
        break;
    case 8:
        c->s2.Copy(p->data, o->v, 0x10);
        break;
    }
}
