// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves all running timelines of the menus on by a time step, guarded for several threads.
// NAME: XuiTimelines_AdvanceAll
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

struct Anim;
struct AnimList {
    CriticalSection lock;
    Anim** items;
    int count;
};
extern AnimList g_list;
extern int g_index;
void __stdcall UpdateAnim(Anim*, float);

// FUNCTION: 00b7f130
int __stdcall Xui_LockedInitAll(float delta) {
    EnterCriticalSection(&g_list.lock);
    for (g_index = 0; g_index < g_list.count; ++g_index)
        UpdateAnim(g_list.items[g_index], delta);
    LeaveCriticalSection(&g_list.lock);
    return 0;
}
