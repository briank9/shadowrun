// FUNCTION: 0x0094d290

struct LogCfg {
    char pad[9];
    char flag9;
    char flagA;
    char flagB;
    char padC[0x6c - 0xc];
    int level;
};

struct Logger {
    LogCfg* cfg;
    int level;
    Logger(int a, const char* name); // 0x473140
};

extern "C" void __cdecl CritSect_EnterAddRef(); // 0x471d60
extern "C" void __cdecl CritSect_ReleaseRef();  // 0x471d80
extern "C" void __cdecl Log_PrintFormatted(Logger* l, const char* fmt, ...); // 0x472900

inline Logger* getStateOfWorldEncodeLog() {
    static Logger* s_log = 0;
    if (!s_log) {
        CritSect_EnterAddRef();
        if (!s_log) {
            static Logger log(0, "stateofworldencode");
            s_log = &log;
        }
        CritSect_ReleaseRef();
    }
    return s_log;
}

struct BitStream {
    int pad;
    int mode;
    void __thiscall Read16(unsigned short* p);  // 0x65d480
    void __thiscall Write16(unsigned short* p); // 0x65d440
    void __thiscall Bits(unsigned int* p, int n); // 0x65da80
};

struct StateOfTheWorldChange {
    int pad[3];
    void __thiscall vf02(BitStream* bs); // 0x938e30
};

struct ObjectGroupIDChange : public StateOfTheWorldChange {
    unsigned short m_c;
    unsigned short padE;
    unsigned int m_10;

    void vf02(BitStream* bs) {
        StateOfTheWorldChange::vf02(bs);
        Logger* log = getStateOfWorldEncodeLog();
        LogCfg* cfg = log->cfg;
        if ((cfg->flag9 || cfg->flagA || cfg->flagB) && log->level >= cfg->level) {
            Log_PrintFormatted(log, "ObjectGroupIDChange Encode: %d:%d", (int)m_c, m_10);
        }
        if (bs->mode == 2) {
            bs->Read16(&m_c);
        } else {
            bs->Write16(&m_c);
        }
        unsigned int tmp = m_10;
        bs->Bits(&tmp, 0x20);
    }
};

void anchor(ObjectGroupIDChange* o, BitStream* bs) { o->vf02(bs); }
