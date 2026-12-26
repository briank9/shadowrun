// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Containers] Returns the number of entries of 4 bytes from the value at +0x08 of the object to the value at +0x0c; virtual function 03 in the vtable 00f64d14.
// NAME: Wwise_List_Count_009c5840
struct S {
    char pad_0[0x8];
    int* f_8;
    int* f_c;
    int Wwise_FUN_009c5840() const;
};

// FUNCTION: 009c5840
int S::Wwise_FUN_009c5840() const
{
    return f_c - f_8;
}
