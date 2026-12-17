// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2ba0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0126e4c4;

void FUN_004d2ba0(void)
{
    if (g_obj_0126e4c4 != 0) {
        g_obj_0126e4c4->Release(1);
    }
    g_obj_0126e4c4 = 0;
}
