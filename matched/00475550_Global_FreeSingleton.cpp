// STATUS: MATCH
// DOES: [Files] Frees the main file request queue and clears the pointers to it.
void __stdcall Mem_FreeOrRelease(void* p, int tag);

extern void* g_ptr_1268d74;
extern int g_flag_1268d78;
extern int g_tag_11e86d8;

// FUNCTION: 00475550
void Global_FreeSingleton(void) {
    if (g_flag_1268d78 != 0) {
        Mem_FreeOrRelease(g_ptr_1268d74, g_tag_11e86d8);
        g_ptr_1268d74 = 0;
        g_flag_1268d78 = 0;
    }
}
