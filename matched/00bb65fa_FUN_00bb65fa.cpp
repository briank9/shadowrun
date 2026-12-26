// STATUS: MATCH 100.0% (41/41B)
// FLAGS: /O1 /Gy /EHsc
// DOES: [Font] Creates an empty path of points.
// NAME: GlyphPath_Create
void* __stdcall Alloc_427700(unsigned n);
void __stdcall Init_bb65a4(int a, void* p);
// FUNCTION: 00bb65fa
int __stdcall Create_bb65fa(int a1, void** out) {
    int hr = 0;
    void* p = Alloc_427700(0x18);
    *out = p;
    if (!p) hr = -8;
    else Init_bb65a4(a1, p);
    return hr;
}
