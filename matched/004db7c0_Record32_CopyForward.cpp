// STATUS: MATCH
struct R { int v[8]; };
// FUNCTION: 004db7c0
R* Record32_CopyForward(R* a, R* b, R* d)
{
    for (; a != b; a++) {
        *d = *a;
        d++;
    }
    return d;
}

