// STATUS: MATCH (gen_clusters: G02)
// stream read of one dword: v = *(*pp)++; *left -= 4; return v.
// FUNCTION: 009b71c0
unsigned int F_009b71c0(unsigned int** pp, int* q)
{
    unsigned int* p = *pp;
    unsigned int v = *p;
    *pp = p + 1;
    *q -= 4;
    return v;
}
