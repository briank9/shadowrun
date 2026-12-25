// STATUS: MATCH
// DOES: [Shared] Sets the float at offset 0 of the object behind the pointer at offset 0xe0 of the given record to zero.
struct PixelStorm_Beam_Ptrs {
    char pad_0[0xe0];
    float* target_e0;
};

// FUNCTION: 0x006db6d0
void __stdcall PixelStorm_Beam_vf0E(PixelStorm_Beam_Ptrs* p)
{
    *p->target_e0 = 0.0f;
}
