// STATUS: MATCH
// DOES: [Core] Creates the lock and the empty fields of a list that several threads use.
// NAME: LockedList_Construct_006586f0
// FUNCTION: 006586f0
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct Obj {
    unsigned char cs[0x30];
    int f30;
    int pad34;
    int f38;
    int f3c;
    Obj();
};
Obj::Obj() : f38(0), f3c(0x80000000) {
    InitializeCriticalSection(this);
    f30 = 0;
}
