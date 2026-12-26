// STATUS: MATCH
// DOES: [Audio] Destroys the memory pools of the mixer.
// NAME: Wwise::LEngine_DestroyPools_009c7e20
extern "C" bool __cdecl IsInitialized_009d8d00();
extern "C" long __cdecl DestroyPool_009d9660(long id);
extern long g_pool_1106f90, g_pool_1106f94, g_pool_1106f8c;
// FUNCTION: 009c7e20
void Term_009c7e20() {
    if (!IsInitialized_009d8d00()) return;
    if (g_pool_1106f90 != -1) {
        DestroyPool_009d9660(g_pool_1106f90);
        g_pool_1106f90 = -1;
    }
    if (g_pool_1106f94 != -1) {
        DestroyPool_009d9660(g_pool_1106f94);
        g_pool_1106f94 = -1;
    }
    if (g_pool_1106f8c != -1) {
        DestroyPool_009d9660(g_pool_1106f8c);
        g_pool_1106f8c = -1;
    }
}
