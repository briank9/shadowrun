// STATUS: MATCH (__thiscall g_obj->Release(1) on global pointer)
struct Obj {
    void Release(int a);
};
extern Obj* g_obj;
// FUNCTION: 00bd9950
void FUN_00bd9950() {
    if (g_obj) {
        g_obj->Release(1);
        g_obj = 0;
    }
}
