// STATUS: MATCH
// DOES: [Menus] Closes the list of dedicated servers and frees its texts.
// NAME: CDedicatedServerBrowser::~CDedicatedServerBrowser
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct SharedString {
    long* data;
    ~SharedString()
    {
        if (data && !InterlockedDecrement(data - 1))
            Mem_FreeOrRelease(data - 1, g_heap);
    }
};
struct CDedicatedServerBrowser {
    virtual ~CDedicatedServerBrowser();
    char pad[0x8c];
    SharedString first, second;
};
extern CDedicatedServerBrowser* g_browser;

// FUNCTION: 00417400
CDedicatedServerBrowser::~CDedicatedServerBrowser()
{
    g_browser = 0;
}
