// STATUS: MATCH
// NAME: Thread_SetCurrentValue
// DOES: [Core] Stores a value at offset 8 of the object of the present thread.
extern "C" __declspec(dllimport) void* __stdcall GetPtrFromHandle(void* h);
extern void* g_handleGlobal;

struct Slot8 {
    char pad_0[8];
    int f8;             // +8
};

// FUNCTION: 00481190
void SetSlot8(int v)
{
    Slot8* s = (Slot8*)GetPtrFromHandle(g_handleGlobal);
    s->f8 = v;
}
