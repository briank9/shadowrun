// STATUS: MATCH (extern vtable symbol instead of literal vptr)
// NAME: _com_error::_com_error
// DOES: [Core] Creates a COM error from a number and an object with more information; counts one more user of that when asked to.
extern char g_vt_f62dcc;
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Obj98a480 {
    void* vptr;           // +0x00
    int f4;               // +0x04
    void* f8;             // +0x08
    int fc;               // +0x0c
    Obj98a480* Fn98a480(int a1, void* a2, unsigned char a3);
};

// FUNCTION: 0098a480
Obj98a480* Obj98a480::Fn98a480(int a1, void* a2, unsigned char a3) {
    f4 = a1;
    vptr = (void*)&g_vt_f62dcc;
    f8 = a2;
    fc = 0;
    if (a2 != 0 && a3 != 0) {
        typedef void (__stdcall *F98a480)(void*);
        F98a480 f = (F98a480)(*(void***)a2)[1];
        f(a2);
    }
    return this;
}
