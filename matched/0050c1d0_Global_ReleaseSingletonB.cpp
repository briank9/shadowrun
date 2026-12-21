// STATUS: MATCH
// FUNCTION: 0050c1d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279294;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279294 != 0) {
        g_obj_01279294->Release(1);
    }
    g_obj_01279294 = 0;
}
