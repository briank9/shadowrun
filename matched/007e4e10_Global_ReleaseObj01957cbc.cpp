// STATUS: MATCH
// FUNCTION: 007e4e10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cbc != 0) {
        g_obj_01957cbc->Release(1);
    }
    g_obj_01957cbc = 0;
}
