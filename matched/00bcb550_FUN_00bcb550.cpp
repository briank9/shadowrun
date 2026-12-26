// STATUS: MATCH (EH vector dtor iterator + free, sister of 008e28c0)
// DOES: [Containers] Destroys all view regions (52 bytes each) of an array and frees it.
// NAME: ViewRegionArray_Free_00bcb550
extern int g_011e86d8;
void __stdcall sub_00466680(void* p, int tag) throw();
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, int count, void (*dtor)(void*));
void sub_004d0fc0(void* p);
struct Arr_00bcb550 {
    void* data;
    void Destroy();
};
// FUNCTION: 00bcb550
void Arr_00bcb550::Destroy() {
    void* p = data;
    if (p != 0) {
        _eh_vector_destructor_iterator_(p, 0x34, *(int*)((char*)p - 4), sub_004d0fc0);
        sub_00466680((char*)p - 4, g_011e86d8);
    }
}
