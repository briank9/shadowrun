// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2ac0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278ce0;

void FUN_004d2ac0(void)
{
    if (g_obj_01278ce0 != 0) {
        g_obj_01278ce0->Release(1);
    }
    g_obj_01278ce0 = 0;
}
