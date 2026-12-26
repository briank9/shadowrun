// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x00 of the object and clears +0x00, +0x04 and +0x08; used by Dtor_ReleaseAndMaybeFree and 33 more functions.
void __stdcall SafeFree_Object(void*);

struct Obj3 {
    void* a;
    void* b;
    void* c;
    void ReleaseAndClear3();
};

// FUNCTION: 00b751b5
void Obj3::ReleaseAndClear3() {
    SafeFree_Object(a);
    a = 0;
    b = 0;
    c = 0;
}
