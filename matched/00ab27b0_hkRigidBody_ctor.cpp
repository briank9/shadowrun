// STATUS: MATCH
// DOES: [Physics] Creates an empty hkRigidBody on the stack and returns its vtable, for the class table.
// NAME: hkRigidBody_GetVtable
// FUNCTION: 00ab27b0
extern int g_class_00ab27b0;
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) Obj_00ab27b0 {
    int first;
    int pad[0x7f];
    Obj_00ab27b0(Tag t);
};
void* Create_00ab27b0() {
    Obj_00ab27b0 f(Tag(0));
    return &g_class_00ab27b0;
}
