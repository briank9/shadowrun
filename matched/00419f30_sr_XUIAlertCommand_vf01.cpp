// STATUS: MATCH
// NAME: sr::XUIAlertCommand::DeletingDestructor
// DOES: [Menus] Destructor of the alert command: gives up its text, runs the destructor of the base class and frees the object if asked.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;

namespace sr {
struct XUIAlertCommand {
    int fields[5];
    long* text;
    void DestroyBase();
    void* ScalarDelete(unsigned flags);
};

// FUNCTION: 00419f30
void* XUIAlertCommand::ScalarDelete(unsigned flags) {
    if (text && InterlockedDecrement(text - 1) == 0)
        Mem_FreeOrRelease(text - 1, g_heap);
    DestroyBase();
    if (flags & 1)
        Mem_FreeOrRelease(this, g_heap);
    return this;
}
}
