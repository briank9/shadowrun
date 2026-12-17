// STATUS: 49.1% lexicographic bool compare (hidden out ptr); param/operand order still differs
// FLAGS: /O2 /Gy
// FUNCTION: 00b2a840
void Havok_LexLess(bool* out, const float* a, const float* b) {
    if (a[0] < b[0]) { *out = true; return; }
    if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2]) { *out = false; return; }
    *out = false;
}
