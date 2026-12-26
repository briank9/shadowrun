// STATUS: MATCH (local Pair copy before grow check keeps args in ebx/edi)
// FLAGS: /O2 /Gy
// DOES: [Containers] Appends a pair of values to a list.
// NAME: hkArray_PushBackPair_00b4be30
struct Pair { int a; int b; };
struct Vec8 {
    Pair* data;
    int size;
    int cap;
    void PushBack(int a, int b);
};
extern void __cdecl hkArrayUtil_reserveMore(void* arr, int elemSize);
// FUNCTION: 00b4be30
void Vec8::PushBack(int a, int b) {
    Pair p;
    p.a = a;
    p.b = b;
    if (size == (cap & 0x3fffffff)) {
        hkArrayUtil_reserveMore(this, sizeof(Pair));
    }
    data[size++] = p;
}
