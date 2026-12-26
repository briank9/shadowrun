// STATUS: MATCH
// DOES: [Physics] Looks for all triangles in a box with a Mopp tree, by a second kind of search.
// NAME: hkMoppAabb_queryAabbTopological
// FUNCTION: 00ae8830
struct __declspec(align(16)) CellRangeHelper {
    float v[16];
    void ComputeCellRange(unsigned a, unsigned b, unsigned c);
};

void __cdecl Thunk_ComputeCellRange(unsigned a, unsigned b, unsigned c)
{
    CellRangeHelper h;
    h.ComputeCellRange(a, b, c);
}
