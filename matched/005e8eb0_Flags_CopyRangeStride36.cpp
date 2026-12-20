// STATUS: 16.1% uninitialized_copy with 4 1-bit bitfields and try/catch(...)
// FUNCTION: 005e8eb0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD

#include <new>

struct Elem36 {
    int data[8];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;

    void __thiscall ResetMinMax();
    void __thiscall CopyFrom8(const Elem36& o);

    Elem36(const Elem36& o) {
        ResetMinMax();
        b0 = 0; b1 = 0; b2 = 0; b3 = 0;
        CopyFrom8(o);
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
    }
};

// FUNCTION: 005e8eb0
Elem36* __cdecl Flags_CopyRangeStride36(Elem36* first, Elem36* last, Elem36* dest) {
    Elem36* save = dest;
    try {
        for (; first != last; ++first, ++dest) {
            if (dest) {
                new (dest) Elem36(*first);
            }
        }
    } catch (...) {
        throw;
    }
    return dest;
}
