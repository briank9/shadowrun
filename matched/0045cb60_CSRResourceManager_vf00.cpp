// STATUS: MATCH
// NAME: CSRResourceManager::AddRef
// DOES: [Menus] Counts up the users of the resource loader.
struct CSRResourceManager { char pad_0[4]; int refs; };

// FUNCTION: 0x0045cb60
void __stdcall CSRResourceManager_vf00(CSRResourceManager* p) {
    p->refs = p->refs + 1;
}
