// STATUS: MATCH
// NAME: Anim::BlenderNodeBase::Save
// DOES: [Animation] Writes the animation this part belongs to; the rest of the saving is not made for this class.
// Does not use ecx (no this): a __stdcall function with two stack args.
void __stdcall Stream_WriteOwnerPointer(void* a, void* b);
int __cdecl Stub_ReturnZero_004811c0(void* p);
extern int DAT_00f0fe28;

struct BlendTarget {
    char pad_0[0xc];
    int count;   // +0x0c
};

// FUNCTION: 004b48e0
void __stdcall vf02(void* a, BlendTarget* b) {
    Stream_WriteOwnerPointer(a, b);
    if (b->count > 0) {
        return;
    }
    if (Stub_ReturnZero_004811c0(&DAT_00f0fe28) != 0) {
        __debugbreak();
    }
}
