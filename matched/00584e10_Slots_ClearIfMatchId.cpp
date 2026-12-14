// STATUS: 66.7% Slot index calculation and register allocation differ
struct Lock { char pad[24]; };
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Large { unsigned id; char pad[124]; };
struct Small { unsigned id; char pad[12]; };
struct Slots {
    char pad[0x20];
    Lock lock;
    void clear(unsigned);
    Large* large() { return (Large*)((char*)this + 0xB8); }
    Small* small() { return (Small*)((char*)this + 0x804C); }
};

// FUNCTION: 00584e10
void Slots::clear(unsigned id) {
    EnterCriticalSection(&lock);
    unsigned index = id & 511;
    Large& a = large()[(unsigned char)index];
    if (a.id == id)
        a.id = -1;
    Small& b = small()[index];
    if (b.id == id)
        b.id = -1;
    LeaveCriticalSection(&lock);
}
