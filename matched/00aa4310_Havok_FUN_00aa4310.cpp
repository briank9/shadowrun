// STATUS: MATCH (unlisted_3315: sum of two fields of a global object)
struct Sum_Obj {
    char pad_0[0x14];
    int f_14;
    char pad_18[0x10];
    int f_28;
};
extern Sum_Obj* g_sum_obj_195b8e4;
// FUNCTION: 00aa4310
int Havok_FUN_00aa4310() {
    return g_sum_obj_195b8e4->f_28 + g_sum_obj_195b8e4->f_14;
}
