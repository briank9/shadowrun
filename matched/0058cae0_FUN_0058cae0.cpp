// STATUS: MATCH (gen_clusters: G10)
// DOES: [Containers] Copies a record of 12 bytes to a given address, unless the address is null.
// `if (p) copy 3 fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {
    int f_0;
    int f_4;
    int f_8;
};

// FUNCTION: 0058cae0
void __stdcall Copy_0058cae0(T* p, const T* v)
{
    if (p) {
        p->f_0 = v->f_0;
        p->f_4 = v->f_4;
        p->f_8 = v->f_8;
    }
}
