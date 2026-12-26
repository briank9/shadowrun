// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Ends the fonts of the menus: deletes them, frees the font engine and the stores, and the special characters unless they should stay.
// NAME: XuiFonts_Uninit
struct Device { virtual void v0(); virtual void release(); };
struct Registry { void clear(); };
struct Cache { void flush(); };
extern Device* g_device;
extern int g_active;
extern void* g_buffer;
extern Registry g_primary;
extern Cache g_secondary;
extern void stop();
extern void __stdcall destroyBuffer(void*);
extern void __stdcall freeBuffer(void*);

// FUNCTION: 00ba9b12
void __stdcall Shutdown_ResetSubsystem(bool preserve) {
    stop();
    g_active = 0;
    if (g_device) {
        g_device->release();
        g_device = 0;
    }
    if (g_buffer) {
        destroyBuffer(g_buffer);
        freeBuffer(g_buffer);
        g_buffer = 0;
    }
    g_primary.clear();
    if (!preserve)
        g_secondary.flush();
}
