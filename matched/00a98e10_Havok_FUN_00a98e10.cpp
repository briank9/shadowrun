// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Reflection] For loading older Havok files, class hkbCharacterData: copies a pointer to its new name and tells the tracker about it.
// NAME: hkVersion_CharacterData_Pointer
extern char g_a[]; extern char g_b[];
struct hkObjA9 {
    int pad0;
    int pad1;
    hkObjA9(void* p, void* info);
    int* get(int idx);
    int getX();
};
struct Track { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int v, int x); };
// FUNCTION: 00a98e10
void __cdecl Havok_FUN_00a98e10(void* src, void* dst, Track* t) {
    hkObjA9 b(dst, g_b);
    hkObjA9 a(src, g_a);
    int v = *a.get(0);
    *b.get(0) = v;
    t->v4(v, b.getX());
}
