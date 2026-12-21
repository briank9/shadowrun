// STATUS: MATCH
// FUNCTION: 008181f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595d4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595d4 != 0) {
        g_obj_019595d4->Release(1);
    }
    g_obj_019595d4 = 0;
}
