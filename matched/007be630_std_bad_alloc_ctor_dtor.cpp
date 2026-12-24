// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Registers the class sr::Biped so that objects of it can be created by name.
// NAME: sr::Biped::RegisterClass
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
extern int g_01959f38;
extern char g_00f4afa8[];
extern char g_007bd860[];
extern char g_007be600[];

struct UIntVec {
    int d;
    void PushBack(const unsigned int& v);
};

struct EntityClassData {
    char pad_0[0x48];
    UIntVec props;   // +0x48
    int pad_4c[1];
    EntityClassData(const WString& name, int parent, int a2, int a3, int a4, void* a5,
                    int a6, int a7, void* f1, void* f2);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern EntityClassData* g_019579e8;

// FUNCTION: 007be630
void Init_sr_Biped_ClassData()
{
    g_019579e8 = new EntityClassData(WString(L"sr::Biped"), g_01959f38, 0x11, 0x12, 5, g_00f4afa8,
                                     0, 0, g_007bd860, g_007be600);
    g_019579e8->props.PushBack(0x2000418);
    g_019579e8->props.PushBack(0x200841c);
    g_019579e8->props.PushBack(0x2010420);
    g_019579e8->props.PushBack(0x2020424);
    g_019579e8->props.PushBack(0x2028428);
    g_019579e8->props.PushBack(0x601042c);
}
