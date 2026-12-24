// STATUS: MATCH
// DOES: [Menus] Closes the connection screen and frees its texts.
// NAME: CSRConnecting::~CSRConnecting
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;
extern int DAT_011e7c20;
void __stdcall Registry_MarkEntryLocked(void* scene, int id);

struct RefStr {
    int p;
    RefStr() : p(0) {}
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
    RefStr& operator=(const wchar_t* s);   // 0x467860
};

struct CSRConnecting {
    void* xuiScene;
    char pad_8[0xe8 - 0x8];
    RefStr m_str;
    virtual ~CSRConnecting();
};

// FUNCTION: 00415df0
CSRConnecting::~CSRConnecting() {
    Registry_MarkEntryLocked(xuiScene, 0x3ef);
    m_str = 0;
    DAT_011e7c20 = 0;
}
