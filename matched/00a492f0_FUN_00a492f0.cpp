// STATUS: MATCH
// FUNCTION: 00a492f0
void hkCopyRev16(unsigned short* d, const unsigned short* s, int n) {
    for (int i = n - 1; i >= 0; --i) d[i] = s[i];
}
