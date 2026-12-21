// STATUS: MATCH
// FUNCTION: 00832150
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596b0 != 0) {
        g_obj_019596b0->Release(1);
    }
    g_obj_019596b0 = 0;
}
