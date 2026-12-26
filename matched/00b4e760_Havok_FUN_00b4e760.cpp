// STATUS: MATCH
// DOES: [Files] Stores a copy of a name and frees the old one.
// NAME: hkPackfileData_setName
extern void* g_hk_b4e760;
__declspec(dllimport) void* __stdcall Hk_ImportGetPool(void* g);
void* __cdecl Hk_FreeAndCall(void* p);

struct HkPoolOwner {
    char pad[8];
    void* f8;
    void* Destroy(void* p);
    void Do(void* x);
};

struct HkPoolMgr {
    void* Pool(void* p);
};

// FUNCTION: 00b4e760
void HkPoolOwner::Do(void* x) {
    void* old = this->f8;
    void* m = Hk_ImportGetPool(g_hk_b4e760);
    ((HkPoolMgr*)m)->Pool(old);
    this->f8 = Hk_FreeAndCall(x);
}
