// STATUS: MATCH
// FUNCTION: 005ac700
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d3c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d3c != 0) {
        g_obj_01279d3c->Release(1);
    }
    g_obj_01279d3c = 0;
}
