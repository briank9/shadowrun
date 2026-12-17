// STATUS: MATCH (gen_clusters: G10)
// `if (p) copy 4 fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
};

// FUNCTION: 008a4620
void __stdcall Copy_008a4620(T* p, const T* v)
{
    if (p) {
        p->f_0 = v->f_0;
        p->f_8 = v->f_8;
        p->f_c = v->f_c;
        p->f_10 = v->f_10;
    }
}
