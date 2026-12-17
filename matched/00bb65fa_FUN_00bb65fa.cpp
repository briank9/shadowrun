// STATUS: 47.8% Create_bb65fa: alloc + store *out + Init or -8; esi-held hr (push -8; pop esi) and the success-path layout differ
void* __stdcall Alloc_427700(unsigned n);
void __stdcall Init_bb65a4(int a, void* p);
// FUNCTION: 00bb65fa
int __stdcall Create_bb65fa(int a1, void** out) {
    int hr = 0;
    void* p = Alloc_427700(0x18);
    *out = p;
    if (p != 0) Init_bb65a4(a1, p);
    else hr = -8;
    return hr;
}
