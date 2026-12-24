// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Data] Fills in the start-up type information (name, load and cleanup functions, virtual table) for hkMalleableConstraintData.
extern void* g_vt_fe9470[];
extern const char g_name_fd5ec0[];
void __cdecl finishLoaded_00ab8fc0(void* p);
void __cdecl cleanupLoaded_00ab8e40(void* p);
inline void* operator new(unsigned int, void* p) { return p; }
struct Sub {
    int f0;
    int f4;
    int f8;
    void Call(int a);       // 0xad3210
    void Call(int* out);    // 0xad3210
};
struct __declspec(align(16)) HkObj {
    void* vt;               // +0x00
    unsigned short memSize; // +0x04
    unsigned short refCnt;  // +0x06
    int f08;                // +0x08
    int f0c;                // +0x0c
    Sub sub;                // +0x10
    int f1c;
};
struct hkTypeInfo {
    const char* m_typeName;
    void (__cdecl *m_finishLoadedObjectFunction)(void*);
    void (__cdecl *m_cleanupLoadedObjectFunction)(void*);
    const void* m_vtable;
    __forceinline hkTypeInfo(const char* n, void (__cdecl *f)(void*), void (__cdecl *c)(void*), const void* v) : m_typeName(n), m_finishLoadedObjectFunction(f), m_cleanupLoadedObjectFunction(c), m_vtable(v) {}
};
static __forceinline const void* getVtable() {
    HkObj o;
    o.refCnt = 1;
    o.vt = g_vt_fe9470;
    o.sub.Call(o.sub.f8);
    o.sub.Call((int*)&o);
    return *(void**)&o;
}
extern hkTypeInfo g_typeInfo_01985f3c;
// FUNCTION: 00ee2c90
void __cdecl StaticInit_00ee2c90() {
    new (&g_typeInfo_01985f3c) hkTypeInfo(g_name_fd5ec0, finishLoaded_00ab8fc0, cleanupLoaded_00ab8e40, getVtable());
}
