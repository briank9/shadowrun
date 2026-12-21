// STATUS: MATCH
// FUNCTION: 005260b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793f4 != 0) {
        g_obj_012793f4->Release(1);
    }
    g_obj_012793f4 = 0;
}
