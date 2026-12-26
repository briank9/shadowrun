// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Turns an array of floats into fixed-point numbers with a chosen number of fraction bits; too large values get the maximum.
// NAME: FloatsToFixed
// FUNCTION: 00bb3fb5
void __stdcall Math_ConvertFloatBitsToFixed(int* dest, int scale, const int* src, int count) {
    while (--count >= 0) {
        int value = *src++;
        if (value) {
            bool negative = value < 0;
            value = (int)((unsigned)value + (unsigned)value);
            if (value) {
                short shift = (short)(((unsigned)value >> 24) + scale - 151);
                value = (value & 0xfffffe) | 0x1000000;
                if (shift > 0)
                    value = shift >= 8 ? 0x7fffffff : value << shift;
                else if (shift < 0)
                    value = shift < -24 ? 0 : value >> -shift;
                if (negative)
                    value = -value;
            }
        }
        *dest++ = value;
    }
}
