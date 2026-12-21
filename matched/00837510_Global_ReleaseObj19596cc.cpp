// STATUS: MATCH
// FUNCTION: 00837510
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596cc != 0) {
        g_obj_019596cc->Release(1);
    }
    g_obj_019596cc = 0;
}
