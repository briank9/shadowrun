// STATUS: MATCH
// DOES: [AI] Removes the notes about an AI query with the given number from both tables, under a lock.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00584e10
struct Lock { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Large { unsigned id; char pad[124]; };
struct Small { unsigned id; char pad[12]; };
struct Slots {
    char pad[0x20];
    Lock lock;
    void clear(unsigned);
    Large* large() { return (Large*)((char*)this + 0xB8); }
    Small* small() { return (Small*)((char*)this + 0x804C); }
};

void Slots::clear(unsigned id) { EnterCriticalSection(&lock); { unsigned i = id & 0xff; if (large()[i].id == id) large()[i].id = -1; } { unsigned i = id & 511; if (small()[i].id == id) small()[i].id = -1; } LeaveCriticalSection(&lock); }
