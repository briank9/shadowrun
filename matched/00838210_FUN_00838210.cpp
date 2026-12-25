// STATUS: MATCH (copy loop returning dst, as std::copy does)
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
// FUNCTION: 00838210
struct Rec12_838 { int a[3]; };
Rec12_838* __cdecl FUN_00838210(Rec12_838* first, Rec12_838* last, Rec12_838* dst) {
    for (; first != last; ++dst, ++first) *dst = *first;
    return dst;
}
