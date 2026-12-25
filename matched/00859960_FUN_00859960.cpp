// STATUS: MATCH (returns dst end (std::copy style))
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
struct V12 { float x, y, z; };
// FUNCTION: 00859960
V12* __cdecl Copy12_Range(V12* first, V12* last, V12* dst)
{
    if (first != last) {
        do {
            dst->x = first->x; dst->y = first->y; dst->z = first->z; ++first; ++dst;
        } while (first != last);
    }
    return dst;
}
