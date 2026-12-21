// STATUS: MATCH
// FUNCTION: 004ca0e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277ba0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277ba0 != 0) {
        g_obj_01277ba0->Release(1);
    }
    g_obj_01277ba0 = 0;
}
