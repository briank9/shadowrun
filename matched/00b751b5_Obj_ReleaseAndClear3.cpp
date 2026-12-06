// STATUS: MATCH
// FLAGS: /O1 /Gy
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
