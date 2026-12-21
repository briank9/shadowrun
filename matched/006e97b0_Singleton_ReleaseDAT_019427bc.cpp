// STATUS: MATCH
// FUNCTION: 006e97b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427bc != 0) {
        g_obj_019427bc->Release(1);
    }
    g_obj_019427bc = 0;
}
