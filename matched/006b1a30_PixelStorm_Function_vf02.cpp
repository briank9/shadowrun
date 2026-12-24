// STATUS: MATCH
// DOES: [Particles] Saves a function made of curves.
// NAME: PixelStorm::Function::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream* Write(const void* p, int n);
};
struct Ctx { int f0; int f4; int f8; int fc; };
struct Node {
    void Write(Stream* s, Ctx* c);
};
struct FunctionBase {
    void* vt;
    int f4;
    void Write(Stream* s, Ctx* c);
};
struct Function : FunctionBase {
    union { unsigned char b[4]; int any; };
    Node* children[4];
    void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 006b1a30
void Function::vf02(Stream* s, Ctx* c)
{
    FunctionBase::Write(s, c);
    if (c->fc > 0)
        return;
    int version = 1;
    s->Write(&version, 4);
    s->Write(&b[0], 1)->Write(&b[1], 1)->Write(&b[2], 1)->Write(&b[3], 1);
    unsigned cnt = 0;
    if (any != 0) {
        Node** p = children;
        do {
            if (!*p) break;
            ++cnt;
            ++p;
        } while (cnt < 4);
    }
    unsigned n = cnt;
    s->Write(&n, 4);
    for (int i = 0; i < (int)n; i++)
        children[i]->Write(s, c);
}
