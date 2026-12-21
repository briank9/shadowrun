// STATUS: MATCH
// FUNCTION: 00593570
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c4c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c4c != 0) {
        g_obj_01279c4c->Release(1);
    }
    g_obj_01279c4c = 0;
}
