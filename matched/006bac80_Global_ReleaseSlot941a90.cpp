// STATUS: MATCH
// DOES: [Particles] Destroys the two global objects at 0x1941aa0 and of the class PixelStorm::Feedback and clears the pointers to them.

void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memTag;
extern void* g_bufPtr;

struct VObj {
    void** vt;
};
extern VObj* g_obj;

// FUNCTION: 006bac80
void Global_ReleaseSlot941a90() {
    if (g_bufPtr != 0) {
        Mem_FreeOrRelease(g_bufPtr, g_memTag);
    }
    if (g_obj != 0) {
        ((void (__thiscall*)(VObj*, int))g_obj->vt[0])(g_obj, 1);
    }
    g_obj = 0;
}
