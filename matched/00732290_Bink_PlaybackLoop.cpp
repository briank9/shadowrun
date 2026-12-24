// STATUS: MATCH
// DOES: [App] Creates the graphics objects of the movie again after the screen mode changed and lets the movie go on.
// NAME: MoviePlayer_ResumeAfterDeviceReset
struct Source { char pad[0x64]; unsigned width, height; };
struct Manager { int pad[2]; Source* source; };
extern Manager* g_manager;
extern "C" int __stdcall BinkPause(void*, int);
struct Video {
    char pad[0x24];
    void* movie;
    char pad2[0xdc];
    unsigned height, width;
    bool active, paused;
    void InitResources();
    bool InitBuffers();
    void Release();
    bool PlaybackLoop();
};

// FUNCTION: 00732290
bool Video::PlaybackLoop() {
    if (movie) {
        Source* source = g_manager->source;
        height = source->height;
        width = source->width;
        InitResources();
        if (InitBuffers()) {
            if (movie && paused) BinkPause(movie, 0);
            paused = false;
        } else {
            Release();
        }
    }
    return movie != 0;
}
