// FUNCTION: 006f1fe0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Elem {
    unsigned char data[0x280];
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
