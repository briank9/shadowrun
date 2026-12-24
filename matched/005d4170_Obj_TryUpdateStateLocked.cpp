// STATUS: MATCH
// DOES: [AI] Hands a request for a path to the path manager, unless a search is running.
// NAME: gaia::AIMap::PathFinder::Submit
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Request {
    char pad[0x60];
    bool valid;
};
struct Object;
struct Manager { void Notify(Object*); };
extern Manager* g_manager;
struct Object {
    char pad[0xb0];
    int state;
    char pad2[0xa5c - 0xb4];
    int previous;
    char pad3[8];
    int status;
    char pad4[0xa98 - 0xa6c];
    CriticalSection lock;
    void Apply(Request*);
    void TryUpdateStateLocked(Request*);
};

// FUNCTION: 005d4170
void Object::TryUpdateStateLocked(Request* request) {
    if (!request->valid) {
        state = 3;
        previous = 3;
        status = 4;
        return;
    }
    if (TryEnterCriticalSection(&lock)) {
        Apply(request);
        LeaveCriticalSection(&lock);
        g_manager->Notify(this);
    }
}
