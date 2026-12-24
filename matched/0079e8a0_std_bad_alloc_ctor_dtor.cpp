// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Start-up: registers the class sr::HUDElement, the base of all HUD panels, so it can be created from game data.
// NAME: sr::HUDElement::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;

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
extern int g_01268cf0;
extern char g_00f4ab28[];
extern char g_0079e800[];

struct ClassData {
    virtual void v0();
    int pad_4[7];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct NodeClassData : ClassData {
    int f_20;
    NodeClassData(const WString& name, int a1, int a2, int a3, int a4, int a5)
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_0079e800; }
    virtual void v0();
};
extern NodeClassData* g_01957930;

// FUNCTION: 0079e8a0
void Init_sr_HUDElement_ClassData()
{
    g_01957930 = new NodeClassData(WString(L"sr::HUDElement"), g_01268cf0, 17, 404, 4, (int)g_00f4ab28);
}
