// STATUS: MATCH
// DOES: [Map] Removes a drawn thing from a map cell.
// NAME: Adept::Cell::RemoveChild
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct SectorMapList {
    void RemoveMatching(int h);
};

namespace Adept {
struct SectorMap {
    char pad_0[0xe0];
    SectorMapList list_e0;
    char pad_e1[0x0f];
    char cs_f0[0x18];
    void vf0F(int param_2);
};
}

// FUNCTION: 004f7df0
namespace Adept {
void SectorMap::vf0F(int param_2) {
    char* cs = cs_f0;
    EnterCriticalSection(cs);
    list_e0.RemoveMatching(param_2);
    *(int*)(param_2 + 0x10) = 0;
    LeaveCriticalSection(cs);
}
}
