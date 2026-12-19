// STATUS: PARTIAL 50.0% (243/244b; exact SEH + log channel init + printf; esi/edi register swap)
// FUNCTION: 0094d390 ?vf03@ObjectGroupIDChange@sr@@QAEXPAUStream@@@Z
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

struct Stream {
    int f00;
    int mode;
    void __thiscall read16Mode2(unsigned short* out);
    void __thiscall read16Other(unsigned short* out);
    void __thiscall readInt(int* out, int bits);
};

struct StateOfTheWorldChange {
    char pad[0x0c];
    void __thiscall vf03(Stream* s);
};

namespace sr {
struct ObjectGroupIDChange {
    StateOfTheWorldChange base;
    unsigned short field_c;
    unsigned short pad_e;
    int field_10;

    void __thiscall vf03(Stream* s);
};

void __thiscall ObjectGroupIDChange::vf03(Stream* s) {
    base.vf03(s);
    if (s->mode == 2) {
        s->read16Mode2(&field_c);
    } else {
        s->read16Other(&field_c);
    }
    s->readInt(&field_10, 0x20);
    LogChannel* ch = getDecodeLog();
    LogSystem* sys = ch->sys;
    if ((sys->f09 || sys->f0a || sys->f0b) && ch->level >= sys->level) {
        Log_PrintFormatted(ch, "ObjectGroupIDChange Decode: %d:%d", (unsigned int)field_c, field_10);
    }
}
}
