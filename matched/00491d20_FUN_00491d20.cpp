// STATUS: 1.6% sret RefPtr; extra stack local shape differs
// FUNCTION: 00491d20
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct RefPtr {
    char* p;
    RefPtr() : p(0) {}
    RefPtr(char* q) : p(q) {
        if (p) InterlockedIncrement((long volatile*)(p - 4));
    }
};
struct Obj {
    char pad[0x8];
    int count;
    char pad2[0x4];
    char** arr;
    char pad3[0x14];
    int idx;
    RefPtr get();
};
RefPtr Obj::get() {
    if (idx < count) {
        return RefPtr(arr[idx]);
    }
    return RefPtr();
}
