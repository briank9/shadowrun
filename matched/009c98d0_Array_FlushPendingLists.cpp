// STATUS: MATCH
// FUNCTION: 0x009c98d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all mixer buses of the sound engine.
// NAME: Wwise::LEngine_FreeBuses

namespace Wwise {

void __cdecl FlushItem(void* p);

struct PtrArray {
    int pad;
    void** begin;
    void** end;
};

extern PtrArray g_arr;

void __cdecl Array_FlushPendingLists() {
    for (void** it = g_arr.begin; it != g_arr.end; ++it) {
        FlushItem(*it);
    }
    g_arr.end = g_arr.begin;
}

}
