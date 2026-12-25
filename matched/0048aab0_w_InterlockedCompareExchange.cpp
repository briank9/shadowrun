// STATUS: MATCH
// NAME: Heap::PushPage
// DOES: [Memory] Puts a memory page at the start of the list for its block size (thread safe).
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

struct SlotArr {
    char pad_0[4];
    long a[1];
    void CasSlot(int idx, long* out);
};

// FUNCTION: 0048aab0
void SlotArr::CasSlot(int idx, long* out) {
    long* dest = &a[idx];
    long r;
    do {
        *(volatile long*)out = *dest;
        long c = *(volatile long*)out;
        r = InterlockedCompareExchange(dest, (long)out, c);
    } while (r != *(volatile long*)out);
}
