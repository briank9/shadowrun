// STATUS: 20.5% logging/EH frame layout differs
// FLAGS: /O2 /Gy /EHsc
struct LogHeader {
    char pad00[0x9];
    char f09;
    char f0a;
    char f0b;
    char pad0c[0x60];
    int f6c;
};

struct LogChannel {
    LogHeader* hdr;
    int level;
    LogChannel(int id, const char* name);
};

extern "C" void __cdecl CritSect_Enter();
extern "C" void __cdecl CritSect_Leave();
extern "C" void __cdecl Log_PrintFormatted(LogChannel* ch, const char* msg);

struct SearchImpl {
    virtual void destroy(int flags) = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void stop() = 0;
    char pad04[0x90];
    char running;
};

struct GameSearch {
    char active;
    char pad01[3];
    SearchImpl* impl;
    void stopQuickMatch();
};

static LogChannel* getChannel() {
    static LogChannel* s_ch = 0;
    if (s_ch == 0) {
        CritSect_Enter();
        if (s_ch == 0) {
            static LogChannel ch(1, "network:GameSearch");
            s_ch = &ch;
        }
        CritSect_Leave();
    }
    return s_ch;
}

// FUNCTION: 007392d0
void GameSearch::stopQuickMatch() {
    LogChannel* ch = getChannel();
    LogHeader* h = ch->hdr;
    if ((h->f09 != 0 || h->f0a != 0 || h->f0b != 0) && ch->level >= h->f6c) {
        Log_PrintFormatted(ch, "quick match stopped");
    }
    if (impl->running != 0) {
        impl->stop();
    }
    if (impl != 0) {
        impl->destroy(1);
    }
    active = 0;
}
