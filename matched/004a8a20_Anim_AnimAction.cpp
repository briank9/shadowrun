// STATUS: 98.1% only frame size differs: original has 6 unused dword temps before the ?: temp (ebp-0x38 vs -0x20), same quirk as 004a8700/004a87f0
// FLAGS: /Od /EHsc
struct WString {
    wchar_t* p;
    WString(const wchar_t* s);
    ~WString();
};
namespace Anim { void* CreateAction(); }
extern int g_012779d8;
extern char g_00f1d344[];

namespace Connect {
struct NodeLiteClassData {
    NodeLiteClassData(const WString& name, int parent, int a, int b, int c, void* d, void* (*fn)());
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
    char pad[0x24];
};
}
extern Connect::NodeLiteClassData* g_012779dc;

// FUNCTION: 004a8a20
void Init_Anim_AnimAction_ClassData()
{
    g_012779dc = new Connect::NodeLiteClassData(L"Anim::AnimAction", g_012779d8, 0xc, 0x4a, 0x1b, g_00f1d344, Anim::CreateAction);
}
