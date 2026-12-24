// STATUS: MATCH
// DOES: [Debug] Writes "Saving Game" to the on-screen message list.
// NAME: sr::srApplication::OnGameSaved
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
extern const wchar_t g_name[];
extern const double g_minusOneD;

struct SlotList {
    void NotifyActiveSlots(int a, WString* s, int b, double d);
};
extern SlotList* g_slotList;

struct srApplication {
    void vf20();
};

// FUNCTION: 00710050
void srApplication::vf20()
{
    SlotList* l = g_slotList;
    if (l != 0) {
        WString s(g_name);
        l->NotifyActiveSlots(0, &s, 0, g_minusOneD);
    }
}
