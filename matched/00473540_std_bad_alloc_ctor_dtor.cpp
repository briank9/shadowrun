// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates the manager that uploads log files to the web server of the developers.
// NAME: LogUpload_Init
#include <new>

extern void* __stdcall Allocate(unsigned, void*);
extern void* g_heap;
struct LspUploadManager {
    char reserved[0xcc];
    LspUploadManager(void*) throw();
    virtual void v0();
    virtual void SetLimit(int);
    virtual void Configure(int, const char*, int);
};
extern void* g_context;
extern LspUploadManager* g_manager;

// FUNCTION: 00473540
void InitUploadManager() {
    void* memory = Allocate(sizeof(LspUploadManager), g_heap);
    if (!memory)
        throw std::bad_alloc();
    g_manager = new (memory) LspUploadManager(g_context);
    g_manager->Configure(0, "/vince_upload/upload.aspx", 1000);
    g_manager->SetLimit(4);
}
