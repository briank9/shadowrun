// STATUS: MATCH
// FUNCTION: 007c2af0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957a30;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957a30 != 0) {
        g_obj_01957a30->Release(1);
    }
    g_obj_01957a30 = 0;
}
