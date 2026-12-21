// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2ae0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278ce4;

void FUN_004d2ae0(void)
{
    if (g_obj_01278ce4 != 0) {
        g_obj_01278ce4->Release(1);
    }
    g_obj_01278ce4 = 0;
}
