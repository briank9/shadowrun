// STATUS: MATCH
// DOES: [Data] Copies the text value of a settings entry into the given text; always returns true.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct Node { char* s; };
struct Src { char pad[8]; char* s; bool Copy(Node* dst); };
// FUNCTION: 004947b0
bool Src::Copy(Node* dst) {
    Node* d = dst;
    if (d->s != 0) {
        if (InterlockedDecrement((long*)(d->s - 4)) == 0) Mem_FreeOrRelease(d->s - 4, DAT_011e86d8);
    }
    char* n = s;
    d->s = n;
    if (n != 0) InterlockedIncrement((long*)(n - 4));
    return true;
}
