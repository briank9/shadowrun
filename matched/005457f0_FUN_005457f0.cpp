// STATUS: MATCH
extern int g_arr5457[];
extern void* g_obj_5457;
typedef void (__thiscall *VF5457)(void*, int, int);

// FUNCTION: 005457f0
void FUN_005457f0(int i)
{
    g_arr5457[i] = 0;
    void* o = g_obj_5457;
    VF5457 f = (VF5457)(*(void***)o)[51];
    f(o, i, 0);
}
