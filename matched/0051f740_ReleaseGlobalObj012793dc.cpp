// STATUS: MATCH
// FUNCTION: 0051f740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793dc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793dc != 0) {
        g_obj_012793dc->Release(1);
    }
    g_obj_012793dc = 0;
}
