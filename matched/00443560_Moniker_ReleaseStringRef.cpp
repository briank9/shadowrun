// STATUS: MATCH
// DOES: [Core] Swaps two 336-byte player statistics records.
// NAME: PlayerStats_Swap
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Record {
    char pad[0xa4];
    wchar_t* name;
    char tail[0x150 - 0xa8];
    Record(const Record&);
    Record& operator=(const Record&) throw();
    ~Record() {
        if (name) {
            long* count = (long*)name - 1;
            if (!InterlockedDecrement(count))
                Mem_FreeOrRelease(count, g_heap);
        }
    }
};

// FUNCTION: 00443560
void swapRecords(Record& a, Record& b) {
    Record temp(a);
    a = b;
    b = temp;
}
