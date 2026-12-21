// STATUS: MATCH
// FUNCTION: 008165d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595cc != 0) {
        g_obj_019595cc->Release(1);
    }
    g_obj_019595cc = 0;
}
