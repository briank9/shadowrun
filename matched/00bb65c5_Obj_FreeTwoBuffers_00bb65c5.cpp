// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Frees the points and marks of a path.
// NAME: GlyphPath_Free
void __stdcall SafeFree_Object(void* p);

struct Obj {
    int pad_0[3];
    void* f_c;
    void* f_10;
};

// FUNCTION: 00bb65c5
void __stdcall Obj_FreeTwoBuffers_00bb65c5(Obj* p) {
    if (p->f_c != 0)
        SafeFree_Object(p->f_c);
    if (p->f_10 != 0)
        SafeFree_Object(p->f_10);
}
