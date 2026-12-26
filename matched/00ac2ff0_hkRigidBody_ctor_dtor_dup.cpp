// STATUS: MATCH (from twin 00b57a70)
// DOES: [Physics] Creates an empty body on the stack and returns its vtable, for the class table.
// NAME: hkEntity_GetVtable
// FUNCTION: 00ac2ff0
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkShapeCollectionFilter {
    int first;
    int pad[0x7e];
    HkShapeCollectionFilter(Tag t);
};
int Havok_CreateShapeFilter()
{
    HkShapeCollectionFilter f(Tag(0));
    return f.first;
}
