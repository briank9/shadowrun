// STATUS: MATCH
// FUNCTION: 0081fb00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595f4 != 0) {
        g_obj_019595f4->Release(1);
    }
    g_obj_019595f4 = 0;
}
