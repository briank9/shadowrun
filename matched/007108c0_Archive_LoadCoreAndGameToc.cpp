// STATUS: MATCH
// DOES: [Network] Works out the version number that is compared between players from the game version and the two tables of contents core.toc and game.toc.
// NAME: Version_InitFromTocFiles
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct String467360 {
    char* s;
    String467360() : s(0) {}
    String467360(const char* text);
    String467360& operator=(const String467360& other) throw();
    ~String467360() {
        if (s && !InterlockedDecrement((long*)(s - 4))) {
            char* p = s - 4;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
};
struct WideString {
    wchar_t* s;
    ~WideString() {
        if (s && !InterlockedDecrement((long*)((char*)s - 4))) {
            char* p = (char*)s - 4;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
};
struct Archive {
    virtual void v0();
    virtual WideString Resolve(const String467360& name);
};
struct TocVersion {
    unsigned short version;
    unsigned short core;
    unsigned short game;
};
struct Manager {
    void SetVersion(const TocVersion& version);
};
extern bool g_loaded;
extern bool g_enabled;
extern Manager* g_manager;
extern Archive* g_archive;
extern TocVersion g_version;
unsigned short Version_ComputeHash16();
unsigned short File_Crc16(const String467360& path, int offset, int size);
String467360 String_AssignFromWide(const WideString& path);

// FUNCTION: 007108c0
void Archive_LoadCoreAndGameToc()
{
    if (!g_loaded && g_enabled) {
        g_loaded = true;
        String467360 path;
        g_version.version = Version_ComputeHash16();
        path = String_AssignFromWide(g_archive->Resolve("core.toc"));
        g_version.core = File_Crc16(path, 16, 16);
        path = String_AssignFromWide(g_archive->Resolve("game.toc"));
        g_version.game = File_Crc16(path, 16, 16);
        g_manager->SetVersion(g_version);
    }
}
