// STATUS: MATCH (extern vtable symbol instead of literal vptr)
// DOES: [Core] Creates the placeholder object for the list of global single objects.
// NAME: hkDummySingleton_Create_00a4b010
extern char g_hk_vt_fca6fc;
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern "C" __declspec(dllimport) void* __stdcall Hk_ImportGetPool(void*);
extern void* g_hk_pool_owner;
struct HkAllocator { void* Alloc(unsigned size, unsigned align); };
struct HkObj2 { void* vptr; unsigned short s4; unsigned short s6; };

// FUNCTION: 00a4b010
HkObj2* Havok_FUN_00a4b010() {
    HkAllocator* al = (HkAllocator*)Hk_ImportGetPool(g_hk_pool_owner);
    HkObj2* o = (HkObj2*)al->Alloc(8, 0x16);
    o->s4 = 8;
    o->s6 = 1;
    o->vptr = (void*)&g_hk_vt_fca6fc;
    return o;
}
