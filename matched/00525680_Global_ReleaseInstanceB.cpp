// STATUS: MATCH
// FUNCTION: 00525680
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793f0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793f0 != 0) {
        g_obj_012793f0->Release(1);
    }
    g_obj_012793f0 = 0;
}
