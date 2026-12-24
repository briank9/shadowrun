// STATUS: MATCH
// DOES: [HUD] Start of the overtime: announces it to the players.
// NAME: sr::srGameType::EnterOvertime
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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
struct Hnd { unsigned h; void Class_SetHandle(int v); };
struct Scene { void Scene_CullExpiredEntries(int id, Hnd* h, WString* s); };
Scene* Global_GetDat01959DE8();
extern const wchar_t g_str_f0d35c[];

namespace Adept { struct GameTypeRounds { void vf59(); }; }
namespace sr {
struct srGameType : Adept::GameTypeRounds { void vf59(); };

// FUNCTION: 00755000
void srGameType::vf59() {
    Adept::GameTypeRounds::vf59();
    WString s(g_str_f0d35c);
    Hnd h;
    h.Class_SetHandle(0xfe);
    Global_GetDat01959DE8()->Scene_CullExpiredEntries(0x59, &h, &s);
}
}
