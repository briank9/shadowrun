// STATUS: MATCH
struct Slot {
    float time;
    int a, b, reserved, c, d;
    float scale;
    int tag;
};
// FUNCTION: 008a03a0
void Array_CopyStructs32(Slot* dst, unsigned count, const Slot* src) {
    for (; count > 0; --count, ++dst) {
        if (dst) {
            dst->time = src->time;
            dst->a = src->a;
            dst->b = src->b;
            dst->c = src->c;
            dst->d = src->d;
            dst->scale = src->scale;
            dst->tag = src->tag;
        }
    }
}
