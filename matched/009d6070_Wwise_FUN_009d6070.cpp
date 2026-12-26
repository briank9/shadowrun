// STATUS: MATCH
// DOES: [Audio] Returns bit 6 of the value at +0x1c of the object at +0x64 of the object.
// NAME: Wwise_GetBits_009d6070
struct Inner { char pad_0[0x1c]; unsigned f_1c; };
struct S {
    char pad_0[0x64];
    Inner* f_64;
    int Wwise_FUN_009d6070();
};
// FUNCTION: 009d6070
int S::Wwise_FUN_009d6070()
{
    return (f_64->f_1c >> 6) & 1;
}
