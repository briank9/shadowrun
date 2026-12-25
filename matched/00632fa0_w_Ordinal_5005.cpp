// STATUS: MATCH
// NAME: XLive_OnCreateDevice
// DOES: [Rendering] Tells the LIVE library that a drawing device was created (XLiveOnCreateDevice), when LIVE is in use, and remembers it.
// FUNCTION: 00632fa0
void __stdcall Ordinal_5005(int a, int b);

struct Ord5005Obj {
    char flag;
    char done;
    void w_Ordinal_5005(int a, int b);
};

void Ord5005Obj::w_Ordinal_5005(int a, int b) {
    if (flag != 0) {
        Ordinal_5005(a, b);
        done = 1;
    }
}
