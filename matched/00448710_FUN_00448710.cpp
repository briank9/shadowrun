// STATUS: MATCH (gen_clusters: G10)
// DOES: [Core] Copies 21 bytes from the second argument to the given record; does nothing when the first argument is null.
// `if (p) copy 6 fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    char f_14;
};

// FUNCTION: 00448710
void __stdcall Copy_00448710(T* p, const T* v)
{
    if (p) {
        p->f_0 = v->f_0;
        p->f_4 = v->f_4;
        p->f_8 = v->f_8;
        p->f_c = v->f_c;
        p->f_10 = v->f_10;
        p->f_14 = v->f_14;
    }
}
