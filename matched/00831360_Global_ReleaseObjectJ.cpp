// STATUS: MATCH
// FUNCTION: 00831360
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959680;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959680 != 0) {
        g_obj_01959680->Release(1);
    }
    g_obj_01959680 = 0;
}
