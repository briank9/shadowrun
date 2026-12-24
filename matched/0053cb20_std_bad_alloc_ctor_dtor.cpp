// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Starts the Elemental part of the engine (graphics) for its first user: registers its classes and creates its stores.
// NAME: ElementalLibrary_AddUser
#include <new>
extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_refCount;
extern void* g_savedHook;
extern void* g_hook;
extern int g_vecArg;
void Free_WithDecodedHook(void*);
void Stub_Empty();
void Stub_Empty_0057de00();

struct Vec2 {
    int d[4];
    Vec2(int n, int v) throw();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};
extern Vec2* g_vec;

void Init00(); void Init01(); void Init02(); void Init03(); void Init04(); void Init05();
void Init06(); void Init07(); void Init08(); void Init09(); void Init10(); void Init11();
void Global_ResetFlag_0053a380();
void Init13(); void Init14(); void Init15(); void Init16(); void Init17(); void Init18();
void Init19(); void Init20(); void Init21(); void Init22(); void Init23(); void Init24();
void Init25(); void Init26(); void Init27(); void Init28(); void Init29(); void Init30();
void Init31(); void Init32(); void Init33(); void Init34(); void Init35(); void Init36();
void Init37(); void Init38(); void Init39(); void Init40(); void Init41(); void Init42();

// FUNCTION: 0053cb20
int Module_Init()
{
    if (g_refCount++ != 0) return g_refCount;
    {
        g_savedHook = g_hook;
        g_hook = EncodePointer((void*)Free_WithDecodedHook);
        Stub_Empty();
        Stub_Empty_0057de00();
        g_vec = new Vec2(g_vecArg, 0);
        Init00(); Init01(); Init02(); Init03(); Init04(); Init05();
        Init06(); Init07(); Init08(); Init09(); Init10(); Init11();
        Global_ResetFlag_0053a380();
        Init13(); Init14(); Init15(); Init16(); Init17(); Init18();
        Init19(); Init20(); Init21(); Init22(); Init23(); Init24();
        Init25(); Init26(); Init27(); Init28(); Init29(); Init30();
        Init31(); Init32(); Init33(); Init34(); Init35(); Init36();
        Init37(); Init38(); Init39(); Init40(); Init41();
    }
    return g_refCount;
}
