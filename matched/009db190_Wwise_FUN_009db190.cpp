// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x7c of the object; virtual function 03 in the vtable 00f658f8 and 1 more class.
// NAME: Wwise_GetValue_7c_009db190
struct S {
    char pad_0[0x7c];
    int f_7c;
    int Wwise_FUN_009db190();
};

// FUNCTION: 009db190
int S::Wwise_FUN_009db190()
{
    return f_7c;
}
