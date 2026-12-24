// STATUS: MATCH
// DOES: [App] Pauses the movie and frees its graphics objects, for example before the screen mode changes.
// NAME: MoviePlayer_PauseForDeviceReset
struct Device {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1();
    virtual void ReleaseFirst(void*);
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void ReleaseSecond(void*);
};
extern Device* device;
extern void __stdcall Pause(void*, int);
struct Video {
    void* first;
    void* second;
    char reserved[0x1c];
    void* movie;
    char padding[0xe5];
    bool paused;
    void Cleanup();
    void PauseAndRelease();
};

// FUNCTION: 00732220
void Video::PauseAndRelease() {
    if (!movie)
        return;
    if (!paused)
        Pause(movie, 1);
    paused = true;
    Cleanup();
    if (second) {
        device->ReleaseSecond(second);
        second = 0;
    }
    if (first) {
        device->ReleaseFirst(first);
        first = 0;
    }
}
