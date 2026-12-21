// STATUS: MATCH
// FUNCTION: 00843420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596fc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596fc != 0) {
        g_obj_019596fc->Release(1);
    }
    g_obj_019596fc = 0;
}
