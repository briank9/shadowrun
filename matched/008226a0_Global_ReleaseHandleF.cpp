// STATUS: MATCH
// FUNCTION: 008226a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959604;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959604 != 0) {
        g_obj_01959604->Release(1);
    }
    g_obj_01959604 = 0;
}
