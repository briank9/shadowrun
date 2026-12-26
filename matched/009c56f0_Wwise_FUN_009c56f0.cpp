// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Containers] Returns the number of entries of 8 bytes from the value at +0x08 of the object to the value at +0x0c; virtual function 03 in the vtable 00f64d40.
// NAME: Wwise_List_Count_009c56f0
struct E { char b[8]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* f_c;
    int Wwise_FUN_009c56f0() const;
};

// FUNCTION: 009c56f0
int S::Wwise_FUN_009c56f0() const
{
    return f_c - f_8;
}
