// STATUS: MATCH
// FUNCTION: 004b8500
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277b20;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277b20 != 0) {
        g_obj_01277b20->Release(1);
    }
    g_obj_01277b20 = 0;
}
