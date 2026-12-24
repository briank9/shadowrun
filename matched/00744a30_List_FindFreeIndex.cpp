// STATUS: MATCH
// DOES: [Menus] Finds the match type with a given name and mode name.
// NAME: ShellData_FindByNames
// Find the player matching both name fields.
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_strHeap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS& operator=(const wchar_t* p);
    long* Rc() const { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
    ~WS() throw() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
    bool operator!=(const wchar_t* other) const {
        if (!s) { if (other) return true; else return false; }
        if (!other) return true;
        return wcscmp(s, other) != 0;
    }
};

struct ObfField { int v; const wchar_t* Decode(); };
struct PlayerInfo { char pad[0x24]; ObfField name; };
struct Player { char pad[0x18]; PlayerInfo* info; const wchar_t* name; };
struct Players {
    char pad[0x7c];
    Player** first;
    Player** last;
    Player*& at(const int& i) const { return first[i]; }
    int Find(const WS& name, const WS& infoName);
};

// FUNCTION: 00744a30
int Players::Find(const WS& name, const WS& infoName) {
    int count = first == 0 ? 0 : last - first;
    for (int i = 0; i < count; ++i) {
        WS a, b;
        Player* const& player = at(i);
        const wchar_t* key = player->name;
        a = key;
        b = at(i)->info->name.Decode();
        if (!(a != name.s) && !(b != infoName.s)) return i;
    }
    return -1;
}
