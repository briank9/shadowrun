// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 00612400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f48;

void Havok_FUN_00612400(void)
{
    if (g_obj_01279f48 != 0) {
        g_obj_01279f48->Release(1);
    }
    g_obj_01279f48 = 0;
}
