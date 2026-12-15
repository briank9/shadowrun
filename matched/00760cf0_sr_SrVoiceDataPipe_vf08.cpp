// STATUS: 43.9% Local client index reloaded per entry, different stack slots and register allocation in forwarding loop.
struct LogConfig {
    char pad[9], console, file, debug;
    char padC[0x60];
    int minimum;
};
struct LogChannel {
    LogConfig* cfg;
    int level;
    int pad8;
    LogChannel(int, const char*);
    bool Enabled() const {
        return (cfg->console || cfg->file || cfg->debug) && level >= cfg->minimum;
    }
};
void LogLock();
void LogUnlock();
void Log_PrintFormatted(LogChannel*, const char*, ...);
#define VOICE_LOG(severity, ...) do { \
    static LogChannel* cached; \
    LogChannel* log = cached; \
    if (!log) { \
        LogLock(); \
        log = cached; \
        if (!log) { \
            static LogChannel slot(severity, "voice"); \
            log = &slot; \
            cached = log; \
        } \
        LogUnlock(); \
    } \
    if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

struct Timer { char pad[0x30]; double now; };
extern Timer* g_timer;
void Crc32_Update(void*, unsigned, unsigned*);

namespace Netlib {
struct IndexData {
    char name[64];
    unsigned value;
    IndexData(unsigned i) : value(i) { name[0] = 0; }
};
struct UserIndex : IndexData {
    virtual void Format();
    UserIndex() : IndexData(0x80000000) {}
};
struct ConnectionIndex : IndexData {
    virtual void Format();
    ConnectionIndex(unsigned i) : IndexData(i) {}
    ConnectionIndex(const ConnectionIndex& o) : IndexData(o.value) {}
};
struct IndexPair { ConnectionIndex src, dest; IndexPair(unsigned i) : src(i), dest(src) {} };
struct Entry {
    unsigned targets, crc, length;
    UserIndex sender;
    Entry() : targets(0), crc(0), length(0) {}
};
struct Stream {
    char pad[0x14];
    unsigned position, end;
    void ReadBool(bool*);
    void ReadCount(unsigned*);
    void ReadMask(unsigned*);
    void ReadSender(UserIndex*);
    void ReadLength(unsigned*);
    void Seek(unsigned);
    void ReadBytes(void*, unsigned);
};

struct VoicePipe {
    virtual void vf00();
    virtual void Forward(unsigned, const UserIndex&, const void*, unsigned);
};
struct VoiceManager { void Submit(const UserIndex&, const void*, unsigned); };
extern VoiceManager* g_voice;
struct Peer;
struct Connections {
    char pad[0x1c0];
    unsigned mask;
};
struct Network {
    char pad[0x68];
    unsigned state;
    char pad6c[0xdfc - 0x6c];
    unsigned localIndex;
    Connections* connections;
    bool HasPeer(const ConnectionIndex&);
    Peer* GetPeer(const ConnectionIndex&);
};
struct Address {
    virtual void Format();
    char name[64];
    const char* Name() {
        if (!name[0]) Format();
        return name;
    }
};
struct Peer {
    char pad[0x44];
    Network* network;
    Address address;
    char pad8c[0xdc - 0x8c];
    unsigned index;
    char padE0[0xb10 - 0xe0];
    VoicePipe* voice;
};
}

namespace sr {
using namespace Netlib;
struct SrVoiceDataPipe {
    char pad[0x20];
    Peer* client;
    char pad24[0x30 - 0x24];
    double lastWarning[32];
    void vf08(int, int, Stream*);
};

// FUNCTION: 00760cf0
void SrVoiceDataPipe::vf08(int, int, Stream* stream) {
    unsigned count = 0x80000000;
    Entry entries[32];
    char data[3200];
    bool empty;
    stream->ReadBool(&empty);
    if (empty) return;
    stream->ReadCount(&count);
    unsigned total = 0;
    for (unsigned i = 0; i < count; i++) {
        stream->ReadMask(&entries[i].targets);
        stream->ReadSender(&entries[i].sender);
        stream->ReadLength(&entries[i].length);
        total += entries[i].length;
    }
    stream->Seek(stream->end - (total << 3));
    stream->position = (stream->position + 7) & ~7;
    stream->ReadBytes(data, total);
    Network* net = client->network;
    if (net->state != 7) return;
    const unsigned& local = net->localIndex;
    total = 0;
    for (unsigned j = 0; j < count; ++j) {
        unsigned crc = 0;
        Crc32_Update(data + total, entries[j].length, &crc);
        unsigned localMask = 1u << local;
        if (entries[j].targets & localMask) {
            if (g_voice) g_voice->Submit(entries[j].sender, data + total, entries[j].length);
            entries[j].targets &= ~localMask;
        }
        unsigned connected = net->connections->mask;
        for (unsigned i = 0; i < 32; ++i) {
            unsigned bit = 1u << i;
            if (entries[j].targets & bit) {
                IndexPair pair(i);
                ConnectionIndex& dest = pair.dest;
                if (connected & bit) {
                    if (net->HasPeer(dest)) {
                        net->GetPeer(dest)->voice->Forward(bit, entries[j].sender, data + total, entries[j].length);
                    } else {
                        VOICE_LOG(2, "Voice> Repeater should have connectivity to Client #%u, but the dyconet says it's not available, dropping voice data", i);
                    }
                } else {
                    double now = g_timer->now;
                    if (now - lastWarning[i] > 5.0) {
                        if (net->HasPeer(dest)) {
                            VOICE_LOG(1, "Voice> Repeater for Client #%u [%s]: no connectivity [0x%0x] to Client #%u [%s]",
                                      client->index, client->address.Name(), connected, i, net->GetPeer(dest)->address.Name());
                        } else {
                            VOICE_LOG(1, "Voice> Repeater for Client #%u [%s]: no connectivity [0x%0x] to Client #%u [not part of Dyconet!]",
                                      client->index, client->address.Name(), connected, i);
                        }
                        lastWarning[i] = now;
                    }
                }
            }
        }
        total += entries[j].length;
    }
}
}
