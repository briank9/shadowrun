// STATUS: MATCH (from scratch: out = (float)((double)arr[idx].f5c * (double)scale), thiscall)
// FUNCTION: 0077c9f0
struct Ent {
    char pad_0[0x5c];
    float f;                                           // +0x5c, stride 0x60
};

struct Obj {
    char pad_0[0x164];
    Ent* arr;                                          // +0x164
    char pad_1[0x188 - 0x168];
    float scale;                                       // +0x188
    void Scale(float* out, int idx);
};

void Obj::Scale(float* out, int idx)
{
    *out = (float)((double)arr[idx].f * (double)scale);
}
