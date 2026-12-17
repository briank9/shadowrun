// STATUS: 89.8% original stores the heap tag/pointer order differently; g_other store after g_obj store in ours
struct Obj2 { void Flush(); void Destroy(); };
extern Obj2* g_obj;
extern int g_heapTag;
extern int* g_other;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

// FUNCTION: 0071c970
void Shutdown()
{
    g_obj->Flush();
    Obj2* o = g_obj;
    if (o) {
        o->Destroy();
        Mem_FreeOrRelease(o, g_heapTag);
    }
    *(int*)&g_other = 0;
    g_obj = 0;
}
