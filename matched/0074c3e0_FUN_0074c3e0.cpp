// STATUS: MATCH
// DOES: [Core] Exchanges 12 bytes between the object and the given record.
struct DI {
    double d;
    int i;
    void Swap(DI* o);
};

// FUNCTION: 0074c3e0
void DI::Swap(DI* o)
{
    double t = o->d;
    double v = d;
    d = t;
    o->d = v;
    { int& q = o->i; int u = i; i = q; q = u; }
}
