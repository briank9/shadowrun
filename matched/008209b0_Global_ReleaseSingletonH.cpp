// STATUS: MATCH
// FUNCTION: 008209b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595fc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595fc != 0) {
        g_obj_019595fc->Release(1);
    }
    g_obj_019595fc = 0;
}
