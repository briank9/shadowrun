// STATUS: MATCH
// DOES: [App] Creates the two graphics objects that the movie player draws with, and gives up when one fails.
// NAME: MoviePlayer_CreateDrawResources
struct Service {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
#undef SLOT16
#undef SLOT4
    virtual void v0();
    virtual int Load(int, const void*, void**, int);
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual int Get(const void*, void**);
};
extern Service* g_service;
extern const char g_primary[], g_secondary[];
struct Resources {
    void *first, *second;
    void Release();
    bool Init();
};

// FUNCTION: 007319a0
bool Resources::Init() {
    if (!second && g_service->Get(g_secondary, &second) < 0) {
        Release();
        return false;
    }
    if (!first && g_service->Load(0, g_primary, &first, 0) < 0) {
        Release();
        return false;
    }
    return true;
}
