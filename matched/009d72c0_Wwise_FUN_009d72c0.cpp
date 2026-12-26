// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets +0x00 of the object to 48000 and sets +0x04 to 00021201.
// NAME: Wwise_Obj_SetValues_009d72c0
struct S {
    int f_0;
    int f_4;
    void Wwise_FUN_009d72c0();
};

// FUNCTION: 009d72c0
void S::Wwise_FUN_009d72c0()
{
    f_0 = 0xbb80;
    f_4 = 0x21201;
}
