// STATUS: MATCH
// FUNCTION: 005a8e60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cec;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cec != 0) {
        g_obj_01279cec->Release(1);
    }
    g_obj_01279cec = 0;
}
