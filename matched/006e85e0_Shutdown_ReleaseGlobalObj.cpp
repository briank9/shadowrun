// STATUS: MATCH
// FUNCTION: 006e85e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427ac != 0) {
        g_obj_019427ac->Release(1);
    }
    g_obj_019427ac = 0;
}
