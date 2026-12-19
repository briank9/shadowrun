// STATUS: MATCH (/O2 /Gy /GS-, align(16) 0x10 local)
// FUNCTION: 00b71340
// FLAGS: /O2 /Gy /GS-
__declspec(align(16)) struct Tmp {
    char buf[0x10];
    Tmp(void* a, void* b);
};
struct Obj {
    void call_b71240(Tmp* t, float c, void* d, void* e);
    void fn(void* a, void* b, float c, void* d, void* e);
};
void Obj::fn(void* a, void* b, float c, void* d, void* e) {
    Tmp t(a, b);
    call_b71240(&t, c, d, e);
}
