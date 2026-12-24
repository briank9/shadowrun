// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 006fa680
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [HUD] Takes a picture that is destroyed off the list of HUD pictures whose texture is still to be loaded.
// NAME: HudRenderer::RemovePendingPicture
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Table {
    char pad[0x2c];
    int* first;
    int* last;
    char pad2[0x24];
    CriticalSection lock;
    void RemoveValueLocked(int value);
};
void Table::RemoveValueLocked(int value) {
    EnterCriticalSection(&lock);
    int* it = first;
    while (it != last) {
        if (*it == value) {
            int* dst = it;
            int* src = it + 1;
            int* end = last;
            while (src != end) {
                *dst = *src;
                ++dst;
                ++src;
            }
            --last;
        } else {
            ++it;
        }
    }
    LeaveCriticalSection(&lock);
}
