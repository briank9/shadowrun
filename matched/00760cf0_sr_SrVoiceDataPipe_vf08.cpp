// STATUS: MATCH
// Getters (Len, Targets, End, Client, Conn, Mask), volatile cached log pointers and a default-constructed, then assigned
// index set the scratch registers, stack slots and store order; J_ on connected gives the memory-operand test.
// DOES: [Network] Receives a bundle of voice packets, plays those meant for this machine and forwards the rest to the other clients.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    static LogChannel* volatile cached; /* double-checked locking */ \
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
    ConnectionIndex() : IndexData(0x80000000) {}
    ConnectionIndex& operator=(const ConnectionIndex& o) { value = o.value; name[0] = 0; return *this; }
};
struct Entry {
    unsigned targets, crc, length;
    UserIndex sender;
    unsigned Len() const { return length; } unsigned Targets() const { return targets; }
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
    void Seek(unsigned); unsigned End() const { return end; }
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
    unsigned mask; unsigned Mask() const { return mask; }
};
struct Network {
    char pad[0x68];
    unsigned state;
    char pad6c[0xdfc - 0x6c];
    unsigned localIndex;
    Connections* connections;
    bool HasPeer(const ConnectionIndex&); Connections* Conn() const { return connections; }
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
    Peer* client; Peer* Client() const { return client; }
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
    unsigned j;
    for (j = 0; j < count; j++) {
        stream->ReadMask(&entries[j].targets);
        stream->ReadSender(&entries[j].sender);
        stream->ReadLength(&entries[j].length);
        total += entries[j].Len();
    }
    unsigned bits = total << 3;
    stream->Seek(stream->End() - bits);
    stream->position = (stream->position + 7) & ~7;
    stream->ReadBytes(data, total);
    Network* net = Client()->network;
    if (net->state != 7) return;
    unsigned local = net->localIndex;
    total = 0;
    for (j = 0; j < count; ++j) {
        unsigned crc = 0;
        Crc32_Update(data + total, entries[j].Len(), &crc);
        unsigned localMask = 1u << local;
        if (entries[j].Targets() & localMask) {
            if (g_voice) g_voice->Submit(entries[j].sender, data + total, entries[j].Len());
            entries[j].targets &= ~localMask;
        }
        unsigned connected = net->Conn()->Mask();
        for (unsigned i = 0; i < 32; ++i) {
            unsigned bit = 1u << i;
            if (entries[j].Targets() & bit) {
                ConnectionIndex dest;
                dest = ConnectionIndex(i);
                if (J_(connected) & bit) {
                    if (net->HasPeer(dest)) {
                        Peer* peer = net->GetPeer(dest);
                        peer->voice->Forward(bit, entries[j].sender, data + total, entries[j].Len());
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
        total += entries[j].Len();
    }
}
}
