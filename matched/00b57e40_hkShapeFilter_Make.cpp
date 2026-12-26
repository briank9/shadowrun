// STATUS: MATCH
// DOES: [Physics] Creates an empty filter on the stack and returns its vtable, for the class table.
// NAME: hkDisableEntityCollisionFilter_GetVtable_00b57e40
// FUNCTION: 00b57e40
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkShapeFilter {
    int first;
    int pad[0x0f];
    HkShapeFilter(Tag t);
};
int Create_00b57e40() {
    HkShapeFilter f(Tag(0));
    return f.first;
}
