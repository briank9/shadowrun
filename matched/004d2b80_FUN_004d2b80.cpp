// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2b80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cf8;

void FUN_004d2b80(void)
{
    if (g_obj_01278cf8 != 0) {
        g_obj_01278cf8->Release(1);
    }
    g_obj_01278cf8 = 0;
}
