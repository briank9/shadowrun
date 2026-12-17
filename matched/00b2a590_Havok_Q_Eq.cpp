// STATUS: 90.5% (3-field equality; original keeps out in eax and value in cl, ours uses edx/al)
// FLAGS: /O2 /Gy
struct Q {
    unsigned short* a;
    unsigned short* b;
    int pad_8;
    int c;
    void Eq(bool* out, const Q* o);
};

// FUNCTION: 00b2a590
void Q::Eq(bool* out, const Q* o)
{
    bool r = (*a == *o->a) && (*b == *o->b) && (c == o->c); *out = r;
}
