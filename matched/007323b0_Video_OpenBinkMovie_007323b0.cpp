// STATUS: MATCH
// DOES: [App] Opens a movie file with its sound track and prepares it for playing.
// NAME: MoviePlayer_Open
// Video_OpenBinkMovie (0x7323b0): resolves the movie path, opens it with Bink and registers frame buffers.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void* hwnd);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* hwnd, int cmd);

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                          // 0x11e86d8

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() throw() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_strHeap);
    }
};

struct PathResolver {
    virtual void v0();
    virtual WS Resolve(int key);                 // slot 1
};
extern PathResolver* g_pathResolver;             // 0x126de9c

extern "C" int __stdcall BinkOpenXAudio(unsigned);                       // 0x98a2de
extern "C" int __stdcall BinkSetSoundSystem(void* open, unsigned param); // 0x98a2d8
extern "C" void __stdcall BinkSetIOSize(unsigned size);                  // 0x98a2d2
extern "C" void __stdcall BinkSetSoundTrack(unsigned n, unsigned* tracks); // 0x98a2cc
extern "C" void* __stdcall BinkOpen(void* h, unsigned flags);            // 0x98a2c6
extern "C" void __stdcall BinkGetFrameBuffersInfo(void* b, void* fb);    // 0x98a2c0
extern "C" void __stdcall BinkRegisterFrameBuffers(void* b, void* fb);   // 0x98a2ba

__forceinline void SetTrack(unsigned t) { BinkSetSoundTrack(1, &t); }

bool __cdecl File_ExistsIgnoreSuffix(const wchar_t* name);               // 0x48ba60
void* __cdecl w_CreateFileW(const WS& name, unsigned access, unsigned share, void* sa,
                            unsigned disp, unsigned flags, void* tmpl);  // 0x48b410

extern void* g_hwnd;                             // 0x193da68

struct DisplayMode { char pad_0[0x64]; int height; int width; };
struct Display { char pad_0[8]; DisplayMode* mode; };
extern Display* g_display;                       // 0x1279898

struct BinkPlayer {
    char pad_0[0x24];
    void* bink;                                  // +0x24
    void* hFile;                                 // +0x28
    char pad_2c[0x8c - 0x2c];
    char frameBuffers[0x104 - 0x8c];             // +0x8c
    int width;                                   // +0x104
    int height;                                  // +0x108
    bool soundInit;                              // +0x10c
    bool b10d;                                   // +0x10d
    bool b10e;                                   // +0x10e
    bool b10f;                                   // +0x10f
    bool InitResources();                        // 0x7319a0
    bool InitSlots();                            // 0x731c20
    void Release();                              // 0x7318b0
    bool Open(int key, bool bigIO, unsigned track);
};

// FUNCTION: 007323b0
bool BinkPlayer::Open(int key, bool bigIO, unsigned track)
{
    b10d = false;
    b10f = true;
    if (!soundInit) {
        BinkSetSoundSystem((void*)BinkOpenXAudio, 0);
        soundInit = true;
    }
    WS path = g_pathResolver->Resolve(key);
    unsigned flags = 0x400;
    if (bigIO) {
        BinkSetIOSize(0x1400000);
        flags = 0x1000400;
    }
    SetTrack(track);
    if (File_ExistsIgnoreSuffix(path.s)) {
        hFile = w_CreateFileW(path, 0x80000000, 0, 0, 3, 0x8000000, 0);
        bink = BinkOpen(hFile, flags | 0x804000);
    }
    if (!IsWindowVisible(g_hwnd))
        ShowWindow(g_hwnd, 5);
    void* b = bink;
    if (b != 0) {
        DisplayMode* m = g_display->mode;
        width = m->width;
        height = m->height;
        if (InitResources()) {
            BinkGetFrameBuffersInfo(b, frameBuffers);
            if (InitSlots()) {
                BinkRegisterFrameBuffers(b, frameBuffers);
                goto done;
            }
        }
    }
    Release();
done:
    return bink != 0;
}
