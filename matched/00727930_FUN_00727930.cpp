// STATUS: MATCH (address of int element at +0x838)
// DOES: [Containers] Returns the address of one entry of the array of 4-byte entries at offset 0x838 of the object.
struct S { char pad_0[0x838]; int f_838[1]; int* FUN_00727930(int i); };

// FUNCTION: 00727930
int* S::FUN_00727930(int i) {
    return &f_838[i];
}
