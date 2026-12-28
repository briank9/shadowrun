// STATUS: MATCH
// DOES: [Memory] Destroys an array of light records (240 bytes each) and frees its memory.
// NAME: LightRecordArray_Delete_00704c80
// FUNCTION: 00704c80
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct __declspec(align(16)) Elem {
    unsigned char data[0xf0];
    ~Elem();
    void operator delete[](void* p) { FreeMem(p, g_alloc); }
};
struct Holder {
    Elem* arr;
    void Destroy();
};
void Holder::Destroy() {
    delete[] arr;
}
