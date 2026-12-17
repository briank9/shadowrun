// STATUS: 11.7% guessed destructor (IAT alloc, free of arrays, vtable store) not understood
struct Tb8 { unsigned short w4; char pad[0x2c]; void* p34; int c38; };
extern void* g_heap8;
void* __stdcall Mem_Heap8(void* h, unsigned size);
void __stdcall Mem_Free8(void* p, int size, void* h);

// FUNCTION: 00a42460
void Tb8_Destroy(Tb8* self)
{
    if (self->w4 != 0) {
        void* h = g_heap8;
        void* a = self->p34;
        int n = self->c38 << 4;
        Mem_Free8(a, n, h);
    }
}
