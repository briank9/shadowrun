// STATUS: MATCH
// FUNCTION: 00526cf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793fc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793fc != 0) {
        g_obj_012793fc->Release(1);
    }
    g_obj_012793fc = 0;
}
