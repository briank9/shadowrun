// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cd8;

void FUN_004d2a80(void)
{
    if (g_obj_01278cd8 != 0) {
        g_obj_01278cd8->Release(1);
    }
    g_obj_01278cd8 = 0;
}
