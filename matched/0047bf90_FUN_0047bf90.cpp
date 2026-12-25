// STATUS: MATCH
// NAME: App_GetProgramPath
// DOES: [Files] Stores the full path of the program file in a text.
#include <windows.h>
struct Obj { void Load(const char* path); };
// FUNCTION: 0047bf90
void FUN_0047bf90(Obj* o) {
    char buf[512];
    HMODULE h = GetModuleHandleA(0);
    GetModuleFileNameA(h, buf, 512);
    o->Load(buf);
}
