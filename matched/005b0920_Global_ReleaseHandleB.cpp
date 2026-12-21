// STATUS: MATCH
// FUNCTION: 005b0920
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d5c != 0) {
        g_obj_01279d5c->Release(1);
    }
    g_obj_01279d5c = 0;
}
