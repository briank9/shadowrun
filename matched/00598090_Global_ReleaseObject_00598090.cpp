// STATUS: MATCH
// FUNCTION: 00598090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c54 != 0) {
        g_obj_01279c54->Release(1);
    }
    g_obj_01279c54 = 0;
}
