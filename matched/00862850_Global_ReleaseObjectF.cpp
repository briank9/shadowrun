// STATUS: MATCH
// FUNCTION: 00862850
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ca8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ca8 != 0) {
        g_obj_01959ca8->Release(1);
    }
    g_obj_01959ca8 = 0;
}
