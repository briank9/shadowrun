// STATUS: MATCH
// FUNCTION: 004a8cf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779e8 != 0) {
        g_obj_012779e8->Release(1);
    }
    g_obj_012779e8 = 0;
}
