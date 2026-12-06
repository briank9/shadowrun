// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Variant4 {
    int type;
    float value;
};

// FUNCTION: 00b85c85
void __stdcall Variant_SetTypeFourValue(Variant4* p, float v)
{
    p->value = v;
    p->type = 4;
}
