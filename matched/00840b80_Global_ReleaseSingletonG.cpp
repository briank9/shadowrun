// STATUS: MATCH
// FUNCTION: 00840b80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596ec;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596ec != 0) {
        g_obj_019596ec->Release(1);
    }
    g_obj_019596ec = 0;
}
