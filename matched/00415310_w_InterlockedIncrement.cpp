// STATUS: MATCH
// DOES: [Menus] Returns the shared text at offset 0x14 of the object and counts one more user.
// NAME: Dialog_GetText_00415310
// FUNCTION: 00415310
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
struct RefPtr {
    int* p;
    __forceinline RefPtr(int* ptr) : p(ptr) {
        if (p) InterlockedIncrement((long*)(p - 1));
    }
    ~RefPtr();
};
struct Holder {
    unsigned char pad[0x14];
    int* ptr;
    RefPtr GetRef();
};
RefPtr Holder::GetRef() {
    return RefPtr(ptr);
}
