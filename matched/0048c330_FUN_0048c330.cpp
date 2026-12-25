// STATUS: MATCH
// DOES: [Core] Destroys a heap object that holds one counted text (the text is freed with its last holder) and sets the pointer to null.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Node { char* s; };
// FUNCTION: 0048c330
void Release(Node** slot) {
    Node* p = *slot;
    if (p != 0) {
        if (p->s != 0) {
            if (InterlockedDecrement((long*)(p->s - 4)) == 0) Mem_FreeOrRelease(p->s - 4, DAT_011e86d8);
        }
        Mem_FreeOrRelease(p, DAT_011e86d8);
    }
    *slot = 0;
}
