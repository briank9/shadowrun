// STATUS: MATCH
// FUNCTION: 00528100
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279400;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279400 != 0) {
        g_obj_01279400->Release(1);
    }
    g_obj_01279400 = 0;
}
