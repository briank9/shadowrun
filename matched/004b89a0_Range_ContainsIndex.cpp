// STATUS: 0.0% (not yet checked)
struct Range { unsigned pad_0[5]; unsigned base; unsigned count; bool ContainsIndex(unsigned v); };
// FUNCTION: 004b89a0
bool Range::ContainsIndex(unsigned v) {
    if (v < base) return false;
    if (v >= base + count * 2) return false;
    return true;
}
