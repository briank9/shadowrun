// STATUS: MATCH
// FUNCTION: 006be600
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420bc != 0) {
        g_obj_019420bc->Release(1);
    }
    g_obj_019420bc = 0;
}
