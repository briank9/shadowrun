// STATUS: MATCH
// DOES: [Physics] Creates an empty filter on the stack and returns its vtable, for the class table.
// NAME: hkGroupCollisionFilter_GetVtable_00b57a70
// FUNCTION: 00b57a70
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkShapeCollectionFilter {
    int first;
    int pad[0x2e];
    HkShapeCollectionFilter(Tag t);
};
int Havok_CreateShapeFilter()
{
    HkShapeCollectionFilter f(Tag(0));
    return f.first;
}
