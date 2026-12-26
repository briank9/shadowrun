// STATUS: MATCH (Havok flags + flags member inside Unl6894_Arr2::Push0() keeps inner in esi, 49/49B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Building a free constraint: writes the end of the list (command 0).
// NAME: hkConstraintConstructionKit_end_00ae0c80
void __cdecl Unl6894_Grow(void* arr, int n);
struct Unl6894_Arr2 {
    int* data;
    int count;
    unsigned flags;
    void Push0() {
        if (count == (int)(flags & 0x3fffffff)) Unl6894_Grow(this, 4);
        data[count] = 0;
        count += 1;
    }
};
struct Unl6894_Inner { char pad_0[0x1c]; Unl6894_Arr2 arr; };
struct Unl6894_Outer { char pad_0[4]; Unl6894_Inner* inner; void Push0(); };
// FUNCTION: 00ae0c80
void Unl6894_Outer::Push0() {
    inner->arr.Push0();
}
