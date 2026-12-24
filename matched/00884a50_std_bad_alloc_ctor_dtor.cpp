// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Registers the class sr::Phenomena and creates the listener that notes which objects touch such an area.
// NAME: sr::Phenomena::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_listenerHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_parent;
extern char g_00f58cb4[];
extern char g_008849c0[];

struct ComponentClassData {
    virtual void v0();
    int pad_4[16];
    ComponentClassData(const WString& name, int parent, int a, int b, int c, void* d, int e, int f, void* fn);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ComponentClassData* g_classData;

struct PhantomListener {
    virtual void v0();
    PhantomListener() {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_listenerHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern PhantomListener* g_listener;

// FUNCTION: 00884a50
void Init_Phenomena_ClassData()
{
    g_classData = new ComponentClassData(WString(L"sr::Phenomena"), g_parent, 0x11, 0x7e, 0, g_00f58cb4, 0, 0, g_008849c0);
    g_listener = new PhantomListener;
}
