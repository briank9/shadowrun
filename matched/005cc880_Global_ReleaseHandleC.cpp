// STATUS: MATCH
// FUNCTION: 005cc880
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0126e4c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0126e4c4 != 0) {
        g_obj_0126e4c4->Release(1);
    }
    g_obj_0126e4c4 = 0;
}
