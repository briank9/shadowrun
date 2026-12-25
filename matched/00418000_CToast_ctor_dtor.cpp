// STATUS: MATCH
// NAME: CToast::DeletingDestructor
// DOES: [Menus] Destructor of the message box at the edge of the screen: clears the global pointer to it, gives up its text and frees the object if asked.
struct CToast {
    const void* vtable;
    char pad[0x58];
    long* text;
    CToast* destroy(unsigned flags);
};
extern const void* g_toastVtable[];
extern CToast* g_toast;
extern void* g_textAllocator;
extern void* g_toastAllocator;
extern void __stdcall release(void*, void*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);

// FUNCTION: 00418000
CToast* CToast::destroy(unsigned flags) {
    vtable = g_toastVtable;
    g_toast = 0;
    if (text && !InterlockedDecrement(text - 1))
        release(text - 1, g_textAllocator);
    if (flags & 1)
        release(this, g_toastAllocator);
    return this;
}
