// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Counts a box corner that is in contact for each of the box edges that meet there, except along one axis.
// Havok box-box helper, inlined in 00afc8a0: two bits per edge, bits 5..7 of the feature code are the corner's signs.
// LTCG-style register convention (code in eax, the rest on the stack) = static noinline + one-field structs by value.
struct MaskArg { int* p; MaskArg(int* a) : p(a) {} };
struct AxisArg { int v; AxisArg(int a) : v(a) {} };

static __forceinline void addEdge(int* mask, int edge)
{
    int bit = 1 << (edge * 2);
    if (!(*mask & (bit * 2)))
        *mask += bit;
}

// FUNCTION: 00afc7b0 ?addCornerEdges@@YAXUMaskArg@@UAxisArg@@H@Z
static __declspec(noinline) void addCornerEdges(MaskArg maskArg, AxisArg axisArg, int code)
{
    int* mask = maskArg.p;
    int axis = axisArg.v;
    unsigned c = code >> 4;
    int x = ~(c >> 3) & 1;
    int y = ~(c >> 2) & 1;
    int z = ~(c >> 1) & 1;
    if (axis != 0) addEdge(mask, y + 2 * z);
    if (axis != 1) addEdge(mask, x + 2 * z + 4);
    if (axis != 2) addEdge(mask, x + 2 * y + 8);
}

void Use(int*, int*);
void Caller(int codeA, int axisA, int codeB, int axisB)
{
    int maskA = 0, maskB = 0;
    addCornerEdges(MaskArg(&maskA), AxisArg(axisA), codeA);
    addCornerEdges(MaskArg(&maskB), AxisArg(axisB), codeB);
    Use(&maskA, &maskB);
}
