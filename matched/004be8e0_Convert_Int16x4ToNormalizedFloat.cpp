// STATUS: MATCH twin of 004be870
// DOES: [Math] Turns four packed 16-bit values into floats from -1 to 1.
struct __declspec(align(16)) Quaternion { float x, y, z, w; };

// FUNCTION: 004be8e0
Quaternion* Convert_Int16x4ToNormalizedFloat(Quaternion* output, const short* values) {
    __declspec(align(16)) Quaternion* q = output;
    q->x = (float)(values[0] / 32767.0);
    q->y = (float)(values[1] / 32767.0);
    q->z = (float)(values[2] / 32767.0);
    q->w = (float)(values[3] / 32767.0);
    return q;
}
