// STATUS: 98.1% only frame size differs: original has 6 unused dword temps before the ?: temp (ebp-0x38 vs -0x20), same quirk as 004a8700/004a87f0
// FLAGS: /Od /EHsc
struct WString {
    wchar_t* p;
    WString(const wchar_t* s);
    ~WString();
};
namespace Anim { void* CreateAnimTransition(); }
extern int g_012779d0;
extern char g_00f1d32c[];

namespace Connect {
struct NodeLiteClassData {
    NodeLiteClassData(const WString& name, int parent, int a, int b, int c, void* d, void* (*fn)());
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
    char pad[0x24];
};
}
extern Connect::NodeLiteClassData* g_012779d8;

// FUNCTION: 004a8950
void Init_Anim_AnimTransition_ClassData()
{
    g_012779d8 = new Connect::NodeLiteClassData(L"Anim::AnimTransition", g_012779d0, 0xc, 0x12, 0x15, g_00f1d32c, Anim::CreateAnimTransition);
}
