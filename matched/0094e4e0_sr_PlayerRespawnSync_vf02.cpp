// STATUS: MATCH (cached LogChannel* r = s_ptr + KeyObj::c_str() + Stream::writeKey())
// FUNCTION: 0094e4e0 ?vf02@PlayerRespawnSync@sr@@QAEXPAUStream@@@Z
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Writes the respawn of a player into a network packet.
// NAME: sr::PlayerRespawnSync::Write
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
static __forceinline LogChannel* getEncodeLog() {
    static LogChannel* s_ptr = 0;
    LogChannel* r = s_ptr;
    if (!r) {
        CritSect_EnterAddRef();
        r = s_ptr;
        if (!r) {
            static LogChannel s_ch(0, "stateofworldencode");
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
    void __thiscall writeMode2(KeyObj* k);
    void __thiscall writeOther(KeyObj* k);
    __forceinline void writeKey(KeyObj* k) {
        if (mode == 2) writeMode2(k);
        else writeOther(k);
    }
};
struct StateOfTheWorldChange {
    char pad[0x10];
    void __thiscall vf02(Stream* s);
};
namespace sr {
struct PlayerRespawnSync {
    StateOfTheWorldChange base;
    KeyObj key_10;
    void __thiscall vf02(Stream* s);
};
void __thiscall PlayerRespawnSync::vf02(Stream* s) {
    base.vf02(s);
    LogChannel* ch = getEncodeLog();
    LogSystem* sys = ch->sys;
    if ((sys->f09 || sys->f0a || sys->f0b) && ch->level >= sys->level) {
        Log_PrintFormatted(ch, "PlayerRespawnSync Encode: %s", key_10.c_str());
    }
    s->writeKey(&key_10);
}
}
