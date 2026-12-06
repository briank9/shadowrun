// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall Variant_ResetHandle(void* p);

struct Variant {
    int type;
    int b;
    int c;
};

// FUNCTION: 00b85e96
void __stdcall Variant_SetTypeTenValue(Variant* p, int b, int c) {
    Variant_ResetHandle(p);
    p->c = c;
    p->type = 10;
    p->b = b;
}
