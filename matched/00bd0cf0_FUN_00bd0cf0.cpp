// STATUS: 0.0 draft
struct Ob {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
};
typedef void (__stdcall *F18)(void* self, int a, int b, int* out);
typedef void (__stdcall *F2)(void* self, int a, int b, int c);
extern void __stdcall Havok_Imp_bd8280(int, int, int, int, int, int);

// FUNCTION: 00bd0cf0
void Fn_00bd0cf0(void* o1, int a, int b, int c, void* o2) {
    int out2;
    F18 f = (F18)((void**)*(void**)o1)[18];
    int out1;
    f(o1, a, b, &out1);
    F18 g = (F18)((void**)*(void**)o2)[18];
    g(o2, a, b, &out2);
    F2 h = (F2)((void**)*(void**)o1)[2];
    h(o1, out1, out2, c);
    h(o1, out1, out2, c);
}
