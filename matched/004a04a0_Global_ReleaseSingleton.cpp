// STATUS: MATCH
// FUNCTION: 004a04a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779a4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779a4 != 0) {
        g_obj_012779a4->Release(1);
    }
    g_obj_012779a4 = 0;
}
