// STATUS: MATCH
// FUNCTION: 008320a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596a4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596a4 != 0) {
        g_obj_019596a4->Release(1);
    }
    g_obj_019596a4 = 0;
}
