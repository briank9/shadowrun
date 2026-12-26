// STATUS: MATCH
// DOES: [Containers] Destroys all view regions (52 bytes each) of an array and frees it.
// NAME: ViewRegionArray_Free_00bcb580
// FUNCTION: 00bcb580
void __stdcall VecDtor_9892c8(void* p, int size, int count, void (*dtor)(void*));
void ElemDtor_4d0fc0(void* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Arr {
    char pad_0[8];
    char* data;
    void Free();
};
void Arr::Free()
{
    char* p = data;
    if (p) {
        int n = *(int*)(p - 4);
        VecDtor_9892c8(p, 0x34, n, ElemDtor_4d0fc0);
        Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
}
