// STATUS: MATCH
// DOES: [Menus] Destroys a message box command with its text and, when asked, frees its memory.
// NAME: sr::XUIMessageBoxCommand::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
extern char g_commandVtable;

namespace sr {
struct XUIMessageBoxCommand {
    void* vptr;
    char pad_4[0xc];
    wchar_t* text;

    XUIMessageBoxCommand* vf01(unsigned flags);
};

// FUNCTION: 0073e5a0
XUIMessageBoxCommand* XUIMessageBoxCommand::vf01(unsigned flags)
{
    if (text && InterlockedDecrement((long*)text - 1) == 0)
        Mem_FreeOrRelease((long*)text - 1, g_heap);
    vptr = &g_commandVtable;
    if (flags & 1)
        Mem_FreeOrRelease(this, g_heap);
    return this;
}
}
