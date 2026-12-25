// STATUS: MATCH (gen_clusters: G10)
// DOES: [AI] Copies 16 bytes from the second argument to the given record; does nothing when the first argument is null.
// `if (p) copy 3 fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {
    int f_0;
    int f_4;
    double f_8;
};

// FUNCTION: 00845950
void Copy_00845950(T* p, const T* v)
{
    if (p) {
        p->f_0 = v->f_0;
        p->f_4 = v->f_4;
        p->f_8 = v->f_8;
    }
}
