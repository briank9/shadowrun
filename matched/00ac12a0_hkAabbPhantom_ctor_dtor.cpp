// STATUS: MATCH (from twin 00aadca0)
// FUNCTION: 00ac12a0
extern int g_class_00ac12a0;
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) Obj_00ac12a0 {
    int first;
    int pad[0x27];
    Obj_00ac12a0(Tag t);
};
void* Create_00ac12a0() {
    Obj_00ac12a0 f(Tag(0));
    return &g_class_00ac12a0;
}
