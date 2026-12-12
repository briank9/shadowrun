// STATUS: 5.9% lock retained in register instead of stack, erase loop rotation and register allocation differ
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* section;
    Guard(CriticalSection* p) : section(p) { EnterCriticalSection(section); }
    ~Guard() { LeaveCriticalSection(section); }
};
struct Table {
    char pad[0x2c];
    int* first;
    int* volatile last;
    char pad2[0x24];
    CriticalSection lock;
    void RemoveValueLocked(volatile int);
};

// FUNCTION: 006fa680
void Table::RemoveValueLocked(volatile int value) {
    Guard guard(&lock);
    for (int* it = first; it != last; ++it) {
        if (*it == value) {
            int* dst = it;
            int* end = last;
            for (int* src = it + 1; src != end; ++src, ++dst)
                *dst = *src;
            --last;
            break;
        }
    }
}
