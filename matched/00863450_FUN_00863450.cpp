// STATUS: 66.7% guessed probe-pick-attach (cdecl); the original arg frame and tail not matched
struct Ob6 { char pad[0x60]; };
struct Mg6 { unsigned char Probe(int a, int b, int c); };
struct Sub6 { int Get(Ob6* o); void Attach(int x); };
unsigned char Mg6_Probe(int a, int b, int c);
int Sub6_Pick(Ob6* o);
struct Mg7 { int Attach(int v); };

// FUNCTION: 00863450
bool Fn6(Mg7* self, Sub6* s, Ob6* o, int c)
{
    unsigned char r = Mg6_Probe((int)o, (int)s, c);
    if (!s) return false;
    int v = Sub6_Pick(o);
    s->Attach(v);
    return r != 0;
}
