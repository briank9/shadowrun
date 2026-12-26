// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a playing instance at the end of the list of all instances, under the lock.
// NAME: Wwise::Renderer_AddInstance_0099b300
struct Node { char p0[0xc]; Node* next; };
extern char g_cs_0195af04;
extern Node* g_head_0195aef8;
extern Node* g_tail_0195aefc;
extern unsigned g_count_0195af00;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// FUNCTION: 0099b300
void AddNode(Node* n)
{
    EnterCriticalSection(&g_cs_0195af04);
    n->next = 0;
    if (!g_tail_0195aefc) g_head_0195aef8 = n;
    else g_tail_0195aefc->next = n;
    unsigned c = g_count_0195af00; c = c + 1;
    g_tail_0195aefc = n;
    g_count_0195af00 = c;
    LeaveCriticalSection(&g_cs_0195af04);
}
