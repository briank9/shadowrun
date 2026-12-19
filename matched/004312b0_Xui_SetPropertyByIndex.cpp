// FUNCTION: 0x004312b0
// STATUS: PARTIAL (17.2%)
struct Variant {
    char pad[20];
};
extern "C" void __stdcall Variant_Zero(Variant* v);
extern "C" int __stdcall LookupIdx(void* p1, void* p2, int* out);
extern "C" void __stdcall Variant_SetVal(Variant* v, int val);
extern "C" void __stdcall Handle_Write(void* p1, int idx, int zero, Variant* v);
extern "C" void __stdcall Variant_Reset(Variant* v);

void __stdcall Xui_SetPropertyByIndex(void* p1, void* p2, int* p3) {
    int idx;
    Variant v;
    Variant_Zero(&v);
    if (LookupIdx(p1, p2, &idx) >= 0) {
        Variant_SetVal(&v, *p3);
        Handle_Write(p1, idx, 0, &v);
    }
    Variant_Reset(&v);
}
