// STATUS: MATCH
// DOES: [Rendering] Clears an entry of the global table of textures (0x1279a68), unless the entry is locked.
struct Mgr {
    int* a0;
    int pad4;
    int* a8;
};

extern Mgr* g_mgr_1279a68;

// FUNCTION: 00546260
void FUN_00546260(int i) {
    Mgr*& m = g_mgr_1279a68;
    if (m->a8[i] <= 0) {
        m->a0[i] = 0;
    }
}
