// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Returns the float at offset 0x5c of the chosen entry of an array of 96-byte entries, whose pointer is at offset 0x164 of the object through the address in the first argument.
// FUNCTION: 0077c9d0
struct Elem { char pad_0[0x5c]; float f; };
struct Owner {
    char pad_0[0x164];
    Elem* arr;
    float* Get(float* out, int i);
};
float* Owner::Get(float* out, int i) { *out = arr[i].f; return out; }
