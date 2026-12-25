// STATUS: MATCH (gen_clusters: G10)
// DOES: [Core] Copies 12 bytes from the second argument to the given record; does nothing when the first argument is null.
// `if (p) copy 3 fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {
    int f_0;
    int f_4;
    float f_8;
};

// FUNCTION: 0059e550
void __stdcall Copy_0059e550(T* p, const T* v)
{
    if (p) {
        p->f_0 = v->f_0;
        p->f_4 = v->f_4;
        p->f_8 = v->f_8;
    }
}
