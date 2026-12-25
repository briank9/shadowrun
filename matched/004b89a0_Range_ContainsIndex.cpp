// STATUS: MATCH
// DOES: [Text] Returns whether a pointer lies inside the memory of the text table.
struct Range { unsigned pad_0[5]; unsigned base; int count; int ContainsIndex(unsigned v); };
// FUNCTION: 004b89a0
int Range::ContainsIndex(unsigned v) {
    if (v >= base) {
        if (v < base + count * 2) return 1;
    }
    return 0;
}
