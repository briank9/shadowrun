// STATUS: MATCH
// FUNCTION: 0083d360
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596dc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596dc != 0) {
        g_obj_019596dc->Release(1);
    }
    g_obj_019596dc = 0;
}
