// STATUS: MATCH
// FUNCTION: 00577800
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279bd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279bd4 != 0) {
        g_obj_01279bd4->Release(1);
    }
    g_obj_01279bd4 = 0;
}
