// STATUS: MATCH (returns the dst end pointer)
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// copy loop of 16-byte records: double at +0, float at +8
struct R16 { double d; float f; int pad; };
// FUNCTION: 007ac5e0
R16* CopyR16(const R16* s, const R16* e, R16* d) {
    const R16* p = s; R16* q = d;
    while (p != e) { q->d = p->d; p++; q->f = (p - 1)->f; q++; }
    return q;
}
