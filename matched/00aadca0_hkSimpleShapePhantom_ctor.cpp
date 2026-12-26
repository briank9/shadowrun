// STATUS: MATCH
// DOES: [Physics] Creates an empty hkSimpleShapePhantom on the stack and returns its vtable, for the class table.
// NAME: hkSimpleShapePhantom_GetVtable
// FUNCTION: 00aadca0
extern int g_class_00aadca0;
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) Obj_00aadca0 {
    int first;
    int pad[0x4f];
    Obj_00aadca0(Tag t);
};
void* Create_00aadca0() {
    Obj_00aadca0 f(Tag(0));
    return &g_class_00aadca0;
}
