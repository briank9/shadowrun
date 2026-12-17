// STATUS: 33.3% (12-byte __int64+int swap; original loads a.lo first, ours loads b first)
// FUNCTION: 00838340
struct P12 { long long lo; int hi; };
void Swap12_838340(P12* a, P12* b)
{
    P12 t;
    t = *a;
    *a = *b;
    *b = t;
}
