// STATUS: MATCH (__thiscall g_obj->Release(1) on global pointer)
// DOES: [Animation] If the value in the global 0198978c is not zero, calls 00aabd30 on the value in the global 0198978c with 1 and clears the value in the global 0198978c.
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
