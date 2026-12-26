// STATUS: MATCH (from twin 00aadca0)
// DOES: [Physics] Creates an empty hkFastMeshShape on the stack and returns its vtable, for the class table.
// NAME: hkFastMeshShape_GetVtable_00a639c0
// FUNCTION: 00a639c0
extern int g_class_00a639c0;
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) Obj_00a639c0 {
    int first;
    int pad[0x17];
    Obj_00a639c0(Tag t);
};
void* Create_00a639c0() {
    Obj_00a639c0 f(Tag(0));
    return &g_class_00a639c0;
}
