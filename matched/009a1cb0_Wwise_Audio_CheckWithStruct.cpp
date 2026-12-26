// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a pair of values under a key in the list of a game object (used by switch containers); returns 1, or 2 on failure.
// NAME: Wwise::GameObject_SetSwitchValue_009a1cb0
struct Key { int a; int b; };
struct Map {
    int FindOrInsert(int param, int a, int b);
};
struct Handle {
    char pad[0x80];
    Map map;
};
namespace Wwise {
    int __stdcall CheckWithStruct(Handle* h, int param, Key* k);
}
// FUNCTION: 009a1cb0
int __stdcall Wwise::CheckWithStruct(Handle* h, int param, Key* k) {
    if (h) {
        return h->map.FindOrInsert(param, k->a, k->b) ? 1 : 2;
    }
    return 2;
}
