// STATUS: MATCH
// FUNCTION: 005758e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279ba4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279ba4 != 0) {
        g_obj_01279ba4->Release(1);
    }
    g_obj_01279ba4 = 0;
}
