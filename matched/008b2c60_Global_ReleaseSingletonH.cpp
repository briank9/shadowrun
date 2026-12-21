// STATUS: MATCH
// FUNCTION: 008b2c60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e08;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e08 != 0) {
        g_obj_01959e08->Release(1);
    }
    g_obj_01959e08 = 0;
}
