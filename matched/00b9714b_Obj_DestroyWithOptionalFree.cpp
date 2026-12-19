// FUNCTION: 0x00b9714b
// STATUS: PARTIAL (37.7%)
extern "C" void __stdcall SafeFree(void* p);
extern "C" void __stdcall Loop_CallNTimes(void* p, int stride, int count, void (__thiscall *fn)(void*));
extern "C" void __stdcall ScalarRelease(void* p);
struct Elem {
    char pad[0x10];
    void* vec_dtor(unsigned char flags);
};
void* Elem::vec_dtor(unsigned char flags) {
    if (flags & 2) {
        int* count = (int*)((char*)this - 4);
        Loop_CallNTimes(this, 0x10, *count, (void (__thiscall *)(void*))0xb9712f);
        if (flags & 1) SafeFree(count);
        return count;
    }
    ScalarRelease(this);
    if (flags & 1) SafeFree(this);
    return this;
}
