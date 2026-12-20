// STATUS: 21.2% (from twin 00bb65fa)
// FLAGS: /O1 /Gy /EHsc
void* __stdcall Alloc_427700(unsigned n);
void __stdcall Init_bb65a4(int a, void* p);
// FUNCTION: 00bb2ee7
int __stdcall Create_bb2ee7(int a1, void** out) {
    int hr = 0;
    void* p = Alloc_427700(0x14);
    *out = p;
    if (!p) hr = -8;
    else Init_bb65a4(a1, p);
    return hr;
}
