// STATUS: MATCH (unlisted_6774: null-checked copy of a 21-byte record, 5 dwords + 1 byte)
// DOES: [Core] Copies 21 bytes from the second argument to the given record; does nothing when the first argument is null.
struct Rec21 {
    int a;
    int b;
    int c;
    int d;
    int e;
    unsigned char f;
};

// FUNCTION: 00448170
void FUN_00448170(Rec21* dst, Rec21* src)
{
    if (dst) {
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->d = src->d;
        dst->e = src->e;
        dst->f = src->f;
    }
}
