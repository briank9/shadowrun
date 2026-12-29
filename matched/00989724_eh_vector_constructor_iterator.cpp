// STATUS: 76.2% Object includes extra 24-byte finally funclet beyond 77-byte function boundary
// DOES: [CRT] C runtime helper: builds all elements of an array; when one of them throws an error, the finished ones are destroyed again.
// FLAGS: /O1 /Gy
typedef void (__thiscall *ElementFn)(void*);
extern void __stdcall UnwindArray(void*, unsigned, int, ElementFn);

// FUNCTION: 00989724
void __stdcall eh_vector_constructor_iterator(void* ptr, unsigned size, int count,
                                              ElementFn ctor, ElementFn dtor) {
    int completed = 0;
    int i;
    __try {
        for (i = 0; i < count; ++i) {
            ctor(ptr);
            ptr = static_cast<char*>(ptr) + size;
        }
        completed = 1;
    } __finally {
        if (!completed)
            UnwindArray(ptr, size, i, dtor);
    }
}
