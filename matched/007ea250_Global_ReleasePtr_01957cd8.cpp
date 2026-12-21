// STATUS: MATCH
// FUNCTION: 007ea250
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cd8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cd8 != 0) {
        g_obj_01957cd8->Release(1);
    }
    g_obj_01957cd8 = 0;
}
