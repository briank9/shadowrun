// STATUS: MATCH
// DOES: [Audio] Pauses all sounds.
// NAME: Adept::WSoundManager::PauseAll
struct Sound {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual void release();
    void setStopEvent(const wchar_t*, unsigned);
};
Sound* allocateSound(int);
typedef void (*Callback)(unsigned, unsigned, unsigned, unsigned, void*, void*, unsigned);
void postPlay(unsigned, unsigned, unsigned, unsigned, void*, void*, unsigned);
unsigned postEvent(const wchar_t*, unsigned, unsigned, Callback, Sound*, void*);
struct Audio {
    char pad[13];
    bool enabled;
    unsigned registerObject();
    void reset(unsigned);
    void recycle(unsigned);
    void pauseAll();
};

// FUNCTION: 004e1ef0
void Audio::pauseAll() {
    if (!enabled) return;
    Sound* sound = allocateSound(4);
    unsigned id = registerObject();
    if (id != ~0u) {
        reset(id);
        if (postEvent(L"pause_all", id, 1, postPlay, sound, 0)) {
            sound->setStopEvent(0, id);
            return;
        }
        recycle(id);
    }
    sound->release();
}
