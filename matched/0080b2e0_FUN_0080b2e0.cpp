// STATUS: MATCH (float element at +0x290)
// DOES: [Containers] Returns the float of the chosen entry of the array of 4-byte entries at offset 0x290 of the object.
struct S { char pad_0[0x290]; float f_290[1]; float FUN_0080b2e0(int i); };

// FUNCTION: 0080b2e0
float S::FUN_0080b2e0(int i) {
    return f_290[i];
}
