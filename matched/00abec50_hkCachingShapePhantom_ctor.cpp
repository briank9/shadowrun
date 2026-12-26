// STATUS: MATCH
// DOES: [Physics] Creates an empty hkCachingShapePhantom on the stack and returns its vtable, for the class table.
// NAME: hkCachingShapePhantom_GetVtable_00abec50
// FUNCTION: 00abec50
extern int g_class_00abec50;
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) Obj_00abec50 {
    int first;
    int pad[0x4f];
    Obj_00abec50(Tag t);
};
void* Create_00abec50() {
    Obj_00abec50 f(Tag(0));
    return &g_class_00abec50;
}
