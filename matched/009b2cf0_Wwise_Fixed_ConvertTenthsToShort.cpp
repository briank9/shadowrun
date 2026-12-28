// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a volume as a whole number of tenths, rounded.
// NAME: Wwise::TenthsValue_Set
extern "C" __declspec(dllimport) double __cdecl floor(double x);
extern "C" __declspec(dllimport) double __cdecl ceil(double x);

struct Fixed {
    short m_val;
    void ConvertTenthsToShort(float v);
};

// FUNCTION: 009b2cf0
void Fixed::ConvertTenthsToShort(float v) {
    float x = v * 10.0f;
    if (x < 0.0f) {
        m_val = (short)ceil(x - 0.5f);
    } else {
        m_val = (short)floor(x + 0.5f);
    }
}
