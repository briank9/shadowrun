// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Containers] Removes a 12-byte array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap12_00b4b530
struct Tri4b530 { int a; int b; int c; };
struct Arr4b530 {
    Tri4b530* base;       // +0x00
    int n;                // +0x04
    void Fn4b530(int idx);
};

// FUNCTION: 00b4b530
void Arr4b530::Fn4b530(int idx) {
    n = n - 1;
    Tri4b530* src = &base[n];
    Tri4b530* dst = &base[idx];
    *dst = *src;
}
