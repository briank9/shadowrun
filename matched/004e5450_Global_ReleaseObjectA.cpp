// STATUS: MATCH
// FUNCTION: 004e5450
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279058;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279058 != 0) {
        g_obj_01279058->Release(1);
    }
    g_obj_01279058 = 0;
}
