// STATUS: MATCH
// DOES: [Audio] Writes the value at +0xb8 of the object to the place given by the argument and returns the value at +0xb4; virtual function 09 in the vtable 00f658f8 and 1 more class.
// NAME: Wwise_Value_Write_009db300
// FUNCTION: 009db300
struct Wwise_Q9db300 {
    char pad_0[0xb4];
    int f_b4;
    int f_b8;
    int Wwise_FUN_009db300(int* out);
};

int Wwise_Q9db300::Wwise_FUN_009db300(int* out)
{
    *out = f_b8;
    return f_b4;
}
