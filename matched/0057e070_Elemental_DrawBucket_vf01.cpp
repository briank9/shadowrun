// STATUS: MATCH
// DOES: [Rendering] Draws all drawing steps of a group in their order.
// NAME: Elemental::DrawBucket::Draw
namespace Elemental {
struct DrawElem {
    char pad_0[0x38];
    void* sub_38;
};
struct DrawBucket {
    char pad_0[4];
    DrawElem** field_04;
    int field_08;
    int field_0c;
    int field_10;
    void vf01(unsigned int param_2);
};
}

typedef void (__thiscall *DrawBucketFn)(void*, unsigned int, void*, int);

// FUNCTION: 0057e070
namespace Elemental {
void DrawBucket::vf01(unsigned int param_2) {
    int i = 0;
    if (0 < field_0c) {
        do {
            DrawElem* e = field_04[i];
            void* s = e->sub_38;
            ((DrawBucketFn)(((void**)*(void**)s)[19]))(s, param_2, e, field_10);
            i = i + 1;
        } while (i < field_0c);
    }
}
}
