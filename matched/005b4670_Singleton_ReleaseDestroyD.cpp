// STATUS: MATCH
// FUNCTION: 005b4670
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d6c != 0) {
        g_obj_01279d6c->Release(1);
    }
    g_obj_01279d6c = 0;
}
