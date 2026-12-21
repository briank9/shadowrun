// STATUS: MATCH
// FUNCTION: 004a8c00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779e0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779e0 != 0) {
        g_obj_012779e0->Release(1);
    }
    g_obj_012779e0 = 0;
}
