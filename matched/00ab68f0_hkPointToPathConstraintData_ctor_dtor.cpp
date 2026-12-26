// STATUS: MATCH
// DOES: [Physics] Creates an empty hkPointToPathConstraintData on the stack and returns its vtable, for the class table.
// NAME: hkPointToPathConstraintData_GetVtable
struct Sub {
    void init(int p);
};
struct __declspec(align(16)) LocalObj {
    void* vt;
    short s4;
    unsigned short flag;
    int m8;
    Sub sub;
    int m10;
    int param;
    int rest[36];
};
extern char g_vt_fe9434[];
// FUNCTION: 00ab68f0
void* hkPointToPathConstraintData_ctor_dtor() {
    LocalObj obj;
    obj.flag = 1;
    obj.vt = g_vt_fe9434;
    obj.sub.init(obj.param);
    return obj.vt;
}
