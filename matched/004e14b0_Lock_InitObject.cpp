// STATUS: MATCH
// DOES: [Core] Creates an empty linked list with a lock of its own.
// NAME: LockedList_Construct_004e14b0
// FUNCTION: 004e14b0
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct LockObj {
    int f0;
    int f4;
    int f8;
    int fc;
    int cs[6];
    int GetVal();
    LockObj();
};
LockObj::LockObj() {
    f4 = GetVal();
    f8 = 0;
    fc = -1;
    InitializeCriticalSection(&cs);
}
