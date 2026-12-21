// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2a40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cd0;

void FUN_004d2a40(void)
{
    if (g_obj_01278cd0 != 0) {
        g_obj_01278cd0->Release(1);
    }
    g_obj_01278cd0 = 0;
}
