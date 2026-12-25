// STATUS: MATCH
// DOES: [Rendering] Gives out six values of one of the entries (96 bytes each) of a list at offset 0x164.
// FUNCTION: 007c0a30 ?Get@Owner@@QAEXPAM00000H@Z
struct Owner {
    char pad[0x164];
    char* data;
    void Get(float* o0, float* o1, float* o2, float* o3, float* o4, float* o5, int idx);
};
void Owner::Get(float* o0, float* o1, float* o2, float* o3, float* o4, float* o5, int idx) {
    *o0 = *(float*)(data + idx * 96 + 0x44);
    *o1 = *(float*)(data + idx * 96 + 0x48);
    *o2 = *(float*)(data + idx * 96 + 0x4c);
    *o3 = *(float*)(data + idx * 96 + 0x50);
    *o4 = *(float*)(data + idx * 96 + 0x54);
    *o5 = *(float*)(data + idx * 96 + 0x58);
}

typedef void (Owner::*PFG)(float*, float*, float*, float*, float*, float*, int);
PFG U_get() { return &Owner::Get; }
