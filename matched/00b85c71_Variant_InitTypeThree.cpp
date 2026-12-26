// STATUS: MATCH
// DOES: [UI] Sets the value behind the first argument to 3 and stores the second argument at +0x04 of the first argument; used by Singleton_GetVariantTypeThree and 9 more functions.
struct Variant3 {
    int type;
    int value;
};

// FUNCTION: 00b85c71
void __stdcall Variant_InitTypeThree(Variant3* p, int v)
{
    p->type = 3;
    p->value = v;
}
