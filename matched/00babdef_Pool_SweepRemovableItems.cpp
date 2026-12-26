// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Frees unused colour gradients of the cache, oldest first, when there are more than 511.
// NAME: XuiTextureCache_LimitGradients
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
struct Item {
    char pad0[8]; int locked; char pad1[0x2c - 0xc]; int frame; char pad2[0x34 - 0x30];
    int data; int size; char pad3[0x44 - 0x3c]; Item* next;
    void Destroy();
};
void __stdcall Item_Free(Item* p);
extern int g_poolFlags;
extern int g_poolFrame;
struct Pool {
    char pad0[0x48]; Item* head; char pad1[0x50 - 0x4c]; int enabled; int total; char pad2[0x5c - 0x58];
    unsigned count; char pad3[0x64 - 0x60]; CRITICAL_SECTION_ cs;
    void Unlink(Item* p);
    void Sweep();
};
// FUNCTION: 00babdef
void Pool::Sweep()
{
    if (enabled == 0)
        return;
    CRITICAL_SECTION_* c = &cs;
    EnterCriticalSection(c);
    Item* p = head;
    while (count + 1 >= 0x200 && p) {
        Item* next = p->next;
        if (!(g_poolFlags & 1) || (p->frame != g_poolFrame && p->frame != g_poolFrame - 1)) {
            if (p->locked == 0 && p->data != 0) {
                count--;
                total -= p->size;
                Unlink(p);
                p->Destroy();
                Item_Free(p);
            }
        }
        p = next;
    }
    LeaveCriticalSection(c);
}
