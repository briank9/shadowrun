// STATUS: 89.7% x87 float load: original keeps the out pointer in eax and SIB order [eax+ecx]; ours [ecx+eax]
// FUNCTION: 0077c9d0
struct Elem { char pad_0[0x5c]; float f; };
struct Owner {
    char pad_0[0x164];
    Elem* arr;
    void Get(float* out, int i);
};
void Owner::Get(float* out, int i) { *out = (arr ? arr : arr)[i].f; }
