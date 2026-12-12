// STATUS: MATCH
namespace TnT {
struct Manager {
    virtual void Run();
    char pad[0xb4];
    Manager();
    ~Manager();
};
struct Session { Session(); };
struct LspUploadManager : Manager {
    void* context;
    Session session;
    virtual void Run();
    LspUploadManager(void*);
};

// FUNCTION: 00985330
LspUploadManager::LspUploadManager(void* p) : context(p)
{
}
}
