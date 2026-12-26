// STATUS: MATCH (twin of 00b57a70, align(16) local 0x40 bytes + Tag(0))
// DOES: [Physics] Creates an empty hkConstrainedSystemFilter on the stack and returns its vtable, for the class table.
// NAME: hkConstrainedSystemFilter_GetVtable
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkShapeCollectionFilter {
    int first;
    int pad[0xf];
    HkShapeCollectionFilter(Tag t);
};
// FUNCTION: 00b58790
int Havok_CreateShapeFilter()
{
    HkShapeCollectionFilter f(Tag(0));
    return f.first;
}
