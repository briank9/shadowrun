// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2b40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cf0;

void FUN_004d2b40(void)
{
    if (g_obj_01278cf0 != 0) {
        g_obj_01278cf0->Release(1);
    }
    g_obj_01278cf0 = 0;
}
