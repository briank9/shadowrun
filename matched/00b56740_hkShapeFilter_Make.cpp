// STATUS: MATCH
// DOES: [Physics] Creates an empty filter on the stack and returns its vtable, for the class table.
// NAME: hkPairwiseCollisionFilter_GetVtable_00b56740
// FUNCTION: 00b56740
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkShapeFilter {
    int first;
    int pad[0x0f];
    HkShapeFilter(Tag t);
};
int Create_00b56740() {
    HkShapeFilter f(Tag(0));
    return f.first;
}
