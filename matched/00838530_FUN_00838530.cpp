// STATUS: MATCH (copy loop returning dst, as std::copy does)
// FUNCTION: 00838530
struct Rec12_838 { int a[3]; };
Rec12_838* __cdecl FUN_00838530(Rec12_838* first, Rec12_838* last, Rec12_838* dst) {
    for (; first != last; ++dst, ++first) *dst = *first;
    return dst;
}
