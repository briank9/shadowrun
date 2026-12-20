// STATUS: PARTIAL 35.8%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /arch:SSE2
// FUNCTION: 0x005ad8e0
struct R16 { double a; int b; int c; };
void Array_CopyTwelveByteItems(R16* dest, unsigned count, const R16* src) {
    for (; count > 0; --count, ++dest) {
        if (dest) {
            dest->a = src->a;
            dest->b = src->b;
            dest->c = src->c;
        }
    }
}
