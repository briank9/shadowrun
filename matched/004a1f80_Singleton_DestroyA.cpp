// STATUS: MATCH
// FUNCTION: 004a1f80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779c0 != 0) {
        g_obj_012779c0->Release(1);
    }
    g_obj_012779c0 = 0;
}
