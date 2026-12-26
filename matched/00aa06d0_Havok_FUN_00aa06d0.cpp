// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkBvTreeShape: moves the pointer to the inner shape into the new container part.
// NAME: hkVersion_BvTreeShape_ToContainer_00aa06d0
// register-arg static callee (eax/ecx/esi + 2 stack) is a same-file static noinline helper
struct hkClass;
extern hkClass g_cls_fe0a04;
extern hkClass g_cls_fcc408;
struct V {
    void* a; void* b;
    V(void* o, const hkClass* c);
    void** Get(int i);
    char* Fn();
};
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void* a, void* b);
};
__declspec(noinline) static void Helper_aa0630(void* p0, const hkClass* c0, void* p1, const hkClass* c1, Obj* o)
{
    V A(p0, c0);
    V B(p1, c1);
    *B.Get(1) = *A.Get(0);
    char* r = B.Fn();
    o->v4(*B.Get(1), r + 4);
}

// FUNCTION: 00aa06d0
void __cdecl Havok_FUN_00aa06d0(void* a, void* b, Obj* c)
{
    Helper_aa0630(a, &g_cls_fe0a04, b, &g_cls_fcc408, c);
}
