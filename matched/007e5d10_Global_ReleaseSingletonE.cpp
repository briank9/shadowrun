// STATUS: MATCH
// FUNCTION: 007e5d10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cc4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cc4 != 0) {
        g_obj_01957cc4->Release(1);
    }
    g_obj_01957cc4 = 0;
}
