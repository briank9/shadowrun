// STATUS: MATCH
// FUNCTION: 008d6f80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f28;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f28 != 0) {
        g_obj_01959f28->Release(1);
    }
    g_obj_01959f28 = 0;
}
