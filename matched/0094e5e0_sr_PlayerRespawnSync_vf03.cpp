// STATUS: MATCH (cached LogChannel* r = s_ptr + KeyObj::c_str() + Stream::readKey())
// FUNCTION: 0094e5e0 ?vf03@PlayerRespawnSync@sr@@QAEXPAUStream@@@Z
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Reads the respawn of a player from a network packet.
// NAME: sr::PlayerRespawnSync::Read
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
    LogChannel* r = s_ptr;
    if (!r) {
        CritSect_EnterAddRef();
        r = s_ptr;
        if (!r) {
            static LogChannel s_ch(0, "stateofworlddecode");
            r = &s_ch;
            s_ptr = r;
        }
        CritSection_ReleaseRef();
    }
    return r;
}
struct KeyObj {
    virtual void vf00();
    char str[1];
    __forceinline const char* c_str() {
        if (str[0] == 0) vf00();
        return str;
    }
};
struct Stream {
    int f00;
    int mode;
    void __thiscall readMode2(KeyObj* k);
    void __thiscall readOther(KeyObj* k);
    __forceinline void readKey(KeyObj* k) {
        if (mode == 2) readMode2(k);
        else readOther(k);
    }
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
    s->readKey(&key_10);
    LogChannel* ch = getDecodeLog();
    LogSystem* sys = ch->sys;
    if ((sys->f09 || sys->f0a || sys->f0b) && ch->level >= sys->level) {
        Log_PrintFormatted(ch, "PlayerRespawnSync Decode: %s", key_10.c_str());
    }
}
}
