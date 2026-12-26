// STATUS: MATCH
// DOES: [Physics] Looks for all triangles in a box with a Mopp tree.
// NAME: hkMoppAabb_queryAabb
// FUNCTION: 00ae8760
struct __declspec(align(16)) GridBoundsHelper {
    float v[8];
    void ComputeGridBounds(unsigned a, unsigned b, unsigned c);
};

void __cdecl Thunk_HavokComputeGridBounds(unsigned a, unsigned b, unsigned c)
{
    GridBoundsHelper h;
    h.ComputeGridBounds(a, b, c);
}
