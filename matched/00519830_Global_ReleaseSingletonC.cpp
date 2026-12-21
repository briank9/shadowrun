// STATUS: MATCH
// FUNCTION: 00519830
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127933c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127933c != 0) {
        g_obj_0127933c->Release(1);
    }
    g_obj_0127933c = 0;
}
