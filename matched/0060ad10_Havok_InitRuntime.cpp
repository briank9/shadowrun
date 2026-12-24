// STATUS: MATCH
// DOES: [Physics] Starts the physics engine: memory, classes and settings.
// NAME: Havok_Init
extern "C" {
__declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
__declspec(dllimport) void* __stdcall EncodePointer(void*);
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
}
extern void* (__cdecl *g_alignedMalloc)(unsigned, unsigned);
extern char g_cs[0x18];
extern int g_refCount;
extern void* g_hook;
extern void* g_savedHook;
extern unsigned long g_tlsIndex;
extern const int g_stackSizes[];
extern int g_state;
static void* g_stack;
extern char* g_runtimeBuffer;
extern void* g_heap;

void Obj_FreeWithDecodedHook(void*);
void Init_619dd0();
void Init_617580();
void Init_614a10();
void Init_62dbf0();
void Init_620610();
void Init_61ae90();
void Init_610770();
void Init_611f90();
void Init_610980();
void Init_61aae0();
char* __stdcall Mem_AllocWithTlsHeap(int bytes, void* heap);

struct Aligned {
    static void* operator new(unsigned size) { return g_alignedMalloc(size, 16); }
    static void operator delete(void*);
};
struct CustomMemory : Aligned {
    char data[0xa68];
    CustomMemory();
};
struct hkThreadMemory : Aligned {
    virtual void vf00();
    virtual void vf01();
    virtual void SetStackArea(void* area, int bytes);
    char data[0x330 - 4];
    hkThreadMemory(CustomMemory*, int);
    void* Alloc(int bytes, int type);
    void* AllocBlock(int bytes, int type);
    static hkThreadMemory* Current() {
        return static_cast<hkThreadMemory*>(TlsGetValue(g_tlsIndex));
    }
};
struct HavokError {
    virtual ~HavokError();
    short size, refs;
    char data[0x20 - 8];
    HavokError();
    static void* operator new(unsigned bytes) {
        HavokError* p = static_cast<HavokError*>(hkThreadMemory::Current()->Alloc(bytes, 0x16));
        p->size = static_cast<short>(bytes);
        return p;
    }
    static void operator delete(void*);
};
struct hkMemory {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void ProvideRuntimeBlock(void*, int, int);
};
extern CustomMemory* g_custom;
extern hkThreadMemory* g_thread;
extern HavokError* g_error;
extern hkMemory* g_memory;
void ErrorReport(const char*, void*);
void InitBaseSystem(CustomMemory*, hkThreadMemory*, void (*)(const char*, void*), void*);
void Global_SwapRefcountedPtr(HavokError*);

// FUNCTION: 0060ad10
int Havok_InitRuntime(int mode)
{
    if (g_refCount++ == 0) {
        InitializeCriticalSection(g_cs);
        g_savedHook = g_hook;
        g_hook = EncodePointer(reinterpret_cast<void*>(&Obj_FreeWithDecodedHook));
        Init_619dd0();
        Init_617580();
        Init_614a10();
        Init_62dbf0();
        Init_620610();
        Init_61ae90();
        Init_610770();
        Init_611f90();
        Init_610980();
        Init_61aae0();

        g_custom = new CustomMemory;
        g_thread = new hkThreadMemory(g_custom, 16);
        int stackSize = g_stackSizes[mode];
        g_state = 0;
        InitBaseSystem(g_custom, g_thread, ErrorReport, 0);
        g_error = new HavokError;
        Global_SwapRefcountedPtr(g_error);
        if (g_error->size)
            ++g_error->refs;
        g_stack = hkThreadMemory::Current()->AllocBlock(stackSize, 1);
        g_thread->SetStackArea(g_stack, stackSize);

        int sizes[] = {512000, 384000, 320000, 256000, 192000,
                       128000, 128000, 64000, 64000, 0};
        int total = 0;
        for (int i = 0; sizes[i] > 0; ++i)
            total += sizes[i];
        g_runtimeBuffer = Mem_AllocWithTlsHeap(total, g_heap);
        char* block = g_runtimeBuffer;
        for (int i = 0; sizes[i] > 0; ++i) {
            g_memory->ProvideRuntimeBlock(block, sizes[i], 1);
            block += sizes[i];
        }
    }
    return g_refCount;
}
