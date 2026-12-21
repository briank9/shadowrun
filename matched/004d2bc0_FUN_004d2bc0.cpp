// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2bc0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278d00;

void FUN_004d2bc0(void)
{
    if (g_obj_01278d00 != 0) {
        g_obj_01278d00->Release(1);
    }
    g_obj_01278d00 = 0;
}
