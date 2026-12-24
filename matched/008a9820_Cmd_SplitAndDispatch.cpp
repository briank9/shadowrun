// STATUS: MATCH
// DOES: [Audio] Splits the sound names of a spoken line at the blanks.
// NAME: Vocalization_SplitSoundNames
extern void* g_heap;                                   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString(const wchar_t* s);                         // 0x467320
    static void Free(void* q) { Mem_FreeOrRelease(q, g_heap); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Free((char*)p - 4);
        }
    }
    WString& operator=(const wchar_t* s);              // 0x467860
};

struct WVec { void PushBack(const WString& s); };      // 0x43bdc0

struct Text { const wchar_t* Get(); int d; };          // 0x4ea990
struct Item {
    char pad_0[0x24];
    Text t24;                                          // +0x24
    Text t28;                                          // +0x28
    Text t2c;                                          // +0x2c
};
struct Source { Item* Find(int key); };                // 0x8ae940
struct Slot { Source* src; char pad_4[0x14]; };        // 24 bytes

struct CmdTable {
    char pad_0[0x3c];
    Slot* slots;                                       // +0x3c
    void SplitAndDispatch(int idx, int key, int which, WVec* out);
};

// FUNCTION: 008a9820
void CmdTable::SplitAndDispatch(int idx, int key, int which, WVec* out)
{
    WString s;
    Slot& e = slots[idx];
    Item* it = e.src->Find(key);
    switch (which) {
    case 0: s = it->t2c.Get(); break;
    case 1: s = it->t28.Get(); break;
    case 2: s = it->t24.Get(); break;
    }
    wchar_t buf[128];
    wchar_t* p = buf;
    const wchar_t* q = s.p;
    while (*q != 0) {
        if (*q == L' ') {
            *p = 0;
            out->PushBack(WString(buf));
            p = buf;
            ++q;
        } else {
            *p++ = *q++;
        }
    }
    *p = 0;
    out->PushBack(WString(buf));
}
