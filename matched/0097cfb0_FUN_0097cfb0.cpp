// FLAGS: /O2 /Gy /arch:SSE2
// STATUS: MATCH
// DOES: [Math] Compares two vectors of four values and gives a mask where the first one is smaller.
struct Vec4 { float x, y, z, w; };

// FUNCTION: 0097cfb0
void Cmp(int* out, Vec4 a, Vec4 b) {
    out[0] = ((double)a.x < (double)b.x) ? -1 : 0;
    out[1] = ((double)a.y < (double)b.y) ? -1 : 0;
    out[2] = ((double)a.z < (double)b.z) ? -1 : 0;
    out[3] = ((double)a.w < (double)b.w) ? -1 : 0;
}
