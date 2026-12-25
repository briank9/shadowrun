// STATUS: MATCH (copy loop returning dst, as std::copy does)
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00859a10
struct V3_59a10 { float x; float y; float z; };
V3_59a10* __cdecl FUN_00859a10(V3_59a10* first, V3_59a10* last, V3_59a10* dst) {
    for (; first != last; ++dst, ++first) { dst->x = first->x; dst->y = first->y; dst->z = first->z; }
    return dst;
}
