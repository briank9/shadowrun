// STATUS: 89.5% out pointer kept in ecx and the bool in al (original: out in eax, bool in cl); all other lines match
// Havok: unordered pair equality (a,b) == (o.a,o.b) or (b,a) == (o.a,o.b), result stored through out pointer, ret 8.
struct Pair2 {
    int a;
    int b;
    void Eq(bool* out, const Pair2* o);
};

// FUNCTION: 00b28c00
void Pair2::Eq(bool* out, const Pair2* o)
{
    bool r = (a == o->a && b == o->b) || (b == o->a && a == o->b);
    *out = r;
}
