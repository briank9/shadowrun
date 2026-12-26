// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets +0x20 of the object to 1; virtual function 0A in the vtable 00f655a8 (ADPCM source in memory).
// NAME: Wwise_Obj_SetValues_009d5fd0
struct S {
    char pad_0[0x20];
    short f_20;
    void Wwise_FUN_009d5fd0();
};

// FUNCTION: 009d5fd0
void S::Wwise_FUN_009d5fd0()
{
    f_20 = 1;
}
