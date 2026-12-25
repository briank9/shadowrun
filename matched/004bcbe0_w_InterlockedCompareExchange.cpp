// STATUS: MATCH
// DOES: [Files] Compiler helper of the read queue: marks a block of a file as busy with one safe exchange of its state; it works on registers of the calling function.
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

// FUNCTION: 004bcbe0
static __declspec(noinline) void w_InterlockedCompareExchange(char* self)
{
    unsigned v = *(volatile unsigned*)(self + 0x1c);
    unsigned comp;
    do {
        comp = (v & 0xfffaffff) | 0x20000;
        v = InterlockedCompareExchange((long volatile*)(self + 0x1c), (long)((v & 0xf8ffff) | 0x7f030000), (long)comp);
        if (v == comp) {
            return;
        }
    } while (((comp ^ v) & 0x70000) == 0);
}

void Caller_small3_223(char* self)
{
    w_InterlockedCompareExchange(self);
}
