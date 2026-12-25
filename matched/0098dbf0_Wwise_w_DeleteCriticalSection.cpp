// STATUS: MATCH
// DOES: [Audio] Deletes the critical section at offset 0x2c of the object and deletes the critical section at offset 0x14 of the object.
// FUNCTION: 0x0098dbf0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Obj {
    char pad[0x14];
    char cs1[0x18];
    char cs2[0x18];
    void Term() {
        DeleteCriticalSection(cs2);
        DeleteCriticalSection(cs1);
    }
};
void (Obj::*p_keep)() = &Obj::Term;
