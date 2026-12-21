// STATUS: MATCH
// FUNCTION: 00842220
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596f4 != 0) {
        g_obj_019596f4->Release(1);
    }
    g_obj_019596f4 = 0;
}
