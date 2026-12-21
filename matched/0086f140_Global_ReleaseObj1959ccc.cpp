// STATUS: MATCH
// FUNCTION: 0086f140
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ccc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ccc != 0) {
        g_obj_01959ccc->Release(1);
    }
    g_obj_01959ccc = 0;
}
