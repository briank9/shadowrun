// STATUS: MATCH
struct PixelStorm_Beam_Ptrs {
    char pad_0[0xe0];
    float* target_e0;
};

// FUNCTION: 0x006db6d0
void __stdcall PixelStorm_Beam_vf0E(PixelStorm_Beam_Ptrs* p)
{
    *p->target_e0 = 0.0f;
}
