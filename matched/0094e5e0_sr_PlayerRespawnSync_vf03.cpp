// STATUS: 33.6%
// FUNCTION: 0094e5e0 ?vf03@PlayerRespawnSync@sr@@QAEXPAUStream@@@Z
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct LogSystem {
    char pad[0x09];
    char f09;
    char f0a;
    char f0b;
    char pad2[0x60];
    int level;
};

struct LogChannel {
    LogSystem* sys;
    int level;

    __thiscall LogChannel(int a, const char* name);
};

extern "C" void __cdecl CritSect_EnterAddRef();
extern "C" void __cdecl CritSection_ReleaseRef();
extern "C" void __cdecl Log_PrintFormatted(LogChannel* ch, const char* fmt, ...);

static __forceinline LogChannel* getDecodeLog() {
    static LogChannel* s_ptr = 0;
    if (!s_ptr) {
        CritSect_EnterAddRef();
        if (!s_ptr) {
            static LogChannel s_ch(0, "stateofworlddecode");
            s_ptr = &s_ch;
        }
        CritSection_ReleaseRef();
    }
    return s_ptr;
}

struct KeyObj {
    virtual void vf00();
    char str[1];
};

struct Stream {
    int f00;
    int mode;
    void __thiscall readMode2(KeyObj* k);
    void __thiscall readOther(KeyObj* k);
};

struct StateOfTheWorldChange {
    char pad[0x10];
    void __thiscall vf03(Stream* s);
};

namespace sr {
struct PlayerRespawnSync {
    StateOfTheWorldChange base;
    KeyObj key_10;

    void __thiscall vf03(Stream* s);
};

void __thiscall PlayerRespawnSync::vf03(Stream* s) {
    base.vf03(s);
    if (s->mode == 2) {
        s->readMode2(&key_10);
    } else {
        s->readOther(&key_10);
    }
    LogChannel* ch = getDecodeLog();
    LogSystem* sys = ch->sys;
    if ((sys->f09 || sys->f0a || sys->f0b) && ch->level >= sys->level) {
        if (key_10.str[0] == 0) {
            key_10.vf00();
        }
        Log_PrintFormatted(ch, "PlayerRespawnSync Decode: %s", key_10.str);
    }
}
}
