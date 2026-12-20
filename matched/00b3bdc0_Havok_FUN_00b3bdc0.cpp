// STATUS: PARTIAL 65.0%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
unsigned char __fastcall AllFinite(const float* v, int n)
{
    int i = 0;
    if (n > 0) {
        do {
            float f = v[i];
            unsigned bits = *(unsigned*)&f;
            if ((bits & 0x7f800000) == 0x7f800000) return 0;
            i++;
        } while (i < n);
    }
    return 1;
}
// FUNCTION: 00b3bdc0
unsigned char __fastcall Havok_AllFinite(const float* v, int n) { return AllFinite(v, n); }
