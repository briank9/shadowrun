// STATUS: MATCH
// DOES: [Player] Hands the float at offset 0x6bc of the second argument on to the ragdoll part of the character, if there is one; virtual function 19 of sr::Biped and 1 more class.
struct Inner {
    char pad_0[0x8c];
    int* slot_8c;   // +0x8c
};
struct Outer {
    char pad_0[0x6bc];
    float f6bc;
};
struct Biped {
    void* ResolveChecked();
    void vf13(int a, Outer* src);
};

// FUNCTION: 007b3a70
void Biped::vf13(int a, Outer* src) {
    Inner* h = (Inner*)ResolveChecked();
    if (h != 0 && h->slot_8c != 0) {
        *(float*)((char*)h->slot_8c + 0xd0) = src->f6bc;
    }
}
