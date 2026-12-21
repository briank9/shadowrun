// STATUS: MATCH
// FUNCTION: 007e6c90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cd0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cd0 != 0) {
        g_obj_01957cd0->Release(1);
    }
    g_obj_01957cd0 = 0;
}
