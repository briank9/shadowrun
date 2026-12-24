// STATUS: MATCH
// DOES: [App] Closes the movie and frees its file, textures and shaders.
// NAME: MoviePlayer_Close
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern "C" void __stdcall BinkClose(void*);
struct Manager {
    struct Dispatch {
        void* pad[0x108 / 4];
        void (__thiscall *FreeFirst)(Manager*, void*);
        void* pad2[3];
        void (__thiscall *FreeSecond)(Manager*, void*);
    } *vt;
};
extern Manager* g_manager;
struct Video {
    void* first;
    void* second;
    char pad[0x1c];
    void* movie;
    void* handle;
    void ReleaseRefs();
    void Release();
};

// FUNCTION: 007318b0
void Video::Release() {
    if (movie) {
        BinkClose(movie);
        movie = 0;
    }
    if (handle) {
        CloseHandle(handle);
        handle = 0;
    }
    ReleaseRefs();
    if (second) {
        g_manager->vt->FreeSecond(g_manager, second);
        second = 0;
    }
    if (first) {
        g_manager->vt->FreeFirst(g_manager, first);
        first = 0;
    }
}
