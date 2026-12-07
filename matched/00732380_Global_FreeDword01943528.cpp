// STATUS: MATCH
// FUNCTION: 00732380
extern void* g_buf_0x1277950;
extern void* g_tag_0x11e86d8;
void __stdcall Mem_FreeOrRelease(void*, void*);
void Global_ReleaseBuffer() {
    if (g_buf_0x1277950 != 0) {
        Mem_FreeOrRelease(g_buf_0x1277950, g_tag_0x11e86d8);
    }
    g_buf_0x1277950 = 0;
}
