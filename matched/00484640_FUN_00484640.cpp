// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 00484640
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0126dea4;

void FUN_00484640(void)
{
    if (g_obj_0126dea4 != 0) {
        g_obj_0126dea4->Release(1);
    }
    g_obj_0126dea4 = 0;
}
