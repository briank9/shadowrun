// STATUS: MATCH
// FUNCTION: 009134d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1a8 != 0) {
        g_obj_0195a1a8->Release(1);
    }
    g_obj_0195a1a8 = 0;
}
