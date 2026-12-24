// STATUS: MATCH
// DOES: [Network] Probably: starts a new search for matches in the local network with an empty list.
// NAME: AdvertisedGameList_StartSearch
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Buf {
    int a;
    int b;
    void Clear();
};

struct Obj {
    char pad_0[4];
    int f4;
    int f8;
    int fc;
    Buf buf;
    char cs[0x18];

    void SetStateFromPair(const int* src);
};

// FUNCTION: 0069d820
void Obj::SetStateFromPair(const int* src) {
    if (fc != 0) {
        fc = fc - 1;
    }
    EnterCriticalSection(cs);
    buf.Clear();
    LeaveCriticalSection(cs);
    f4 = src[0];
    f8 = src[1];
}
