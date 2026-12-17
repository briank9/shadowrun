// STATUS: 10.6% float select x>C ? x : K-x through out pointer; original keeps x address-taken (fld/fstp copy)
extern const float g_c114;
extern const float g_k1afa8;

// FUNCTION: 00629d50
void Havok_Clamp1(float x, float* out)
{
    if (x > g_c114) {
        *out = x;
    } else {
        *out = g_k1afa8 - x;
    }
}
