// STATUS: MATCH
// DOES: [Containers] Changes the size of a list and fills new entries with 14 floats of 1.
struct Vec14 { float f[14]; };

struct Vec0x38 {
    void Resize(int n, Vec14 v);
    void ResetToOnes(int n);
};

// FUNCTION: 0081f3e0
void Vec0x38::ResetToOnes(int n)
{
    Vec14 v;
    v.f[0] = 1.0f; v.f[1] = 1.0f; v.f[2] = 1.0f; v.f[3] = 1.0f;
    v.f[4] = 1.0f; v.f[5] = 1.0f; v.f[6] = 1.0f; v.f[7] = 1.0f;
    v.f[8] = 1.0f; v.f[9] = 1.0f; v.f[10] = 1.0f; v.f[11] = 1.0f;
    v.f[12] = 1.0f; v.f[13] = 1.0f;
    Resize(n, v);
}
