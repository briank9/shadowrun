// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [UI] Stores the second argument at +0x04 of the first argument and sets the value behind the first argument to 4; used by GetSingleton_019877c8 and 8 more functions.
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
