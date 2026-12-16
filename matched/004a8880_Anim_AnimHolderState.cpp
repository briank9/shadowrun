// STATUS: 98.1% only frame size differs: /Ob1 + inline throwing op new (004a8700 fix) gives 4 of the original 6 unused dword temps (sub esp 0x24 vs 0x2c); the last 2 are not from WString ctor/dtor (11 inline forms tried) before the ?: temp (ebp-0x38 vs -0x20), same quirk as 004a8700/004a87f0
// FLAGS: /Od /Ob1 /EHsc
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct WString {
    wchar_t* p;
    WString(const wchar_t* s);
    ~WString();
};
namespace Anim { void* CreateHolderState(); }
extern int g_012779d0;
extern char g_00f1d328[];

namespace Connect {
struct NodeLiteClassData {
    NodeLiteClassData(const WString& name, int parent, int a, int b, int c, void* d, void* (*fn)());
    static void* operator new(unsigned int size) { void* p = Mem_AllocWithTlsHeap(size, g_heap); if (p == 0) throw std::bad_alloc(); return p; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    char pad[0x24];
};
}
extern Connect::NodeLiteClassData* g_012779d4;

// FUNCTION: 004a8880
void Init_Anim_AnimHolderState_ClassData()
{
    g_012779d4 = new Connect::NodeLiteClassData(L"Anim::AnimHolderState", g_012779d0, 0xc, 0x11, 10, g_00f1d328, Anim::CreateHolderState);
}
