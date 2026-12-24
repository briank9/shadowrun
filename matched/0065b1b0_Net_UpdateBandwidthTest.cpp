// STATUS: 99.2% only case 3: the restoring fldcw is scheduled before the format-string push (orig: after it)
// DOES: [Network] Takes one network test result for a client (bandwidth test progress, connectivity mask with latency and NAT type, outbound bandwidth, or hosting reliability), logs it and stores it in the client record.
struct StatusConfig {
    char reserved[0x20c];
    int threshold;
};
struct Status {
    int id;
    StatusConfig* config;
    int level;
    Status(int, const char*);
};
struct Lock { void Enter(); void Leave(); };
extern Lock* StatusLock();
extern void Log(Status*, const char*, const char*, __int64, int, int);
extern void Log(Status*, const char*, const char*, unsigned, __int64, const char*);
extern void Log(Status*, const char*, const char*, int);
extern const char* natNames[];
extern int CountBits(const unsigned&);

struct Update {
    char reserved[0xd0];
    int state;
    char key[0x4c];
    __int64 time;
    int tests, estimate;
    __int64 bandwidth, latency;
    int nat;
    unsigned mask;
    float reliability;
};
struct Owner { char reserved[0x6f0]; bool changed; };
struct Named {
    virtual void SetName();
    char name[64];
};
struct Client : Named {
    Owner* owner;
    char padding[0x178];
    unsigned mask;
    int peers, nat;
    __int64 latency;
    char extra[8];
    __int64 bandwidth, time;
    int tests, estimate;
    char other[8];
    float reliability;
    const char* Name() {
        if (!name[0])
            SetName();
        return name;
    }
};
struct Network {
    Client* Find(const void*);
    void UpdateBandwidthTest(const Update&);
};

// Each call site has an independent lazy status channel.
#define WITH_STATUS() \
    static Status* volatile cached; \
    Status* channel = cached; \
    if (!channel) { \
        StatusLock()->Enter(); \
        channel = cached; \
        if (!channel) { \
            static Status local(1, "network:status"); \
            cached = channel = &local; \
        } \
        StatusLock()->Leave(); \
    } \
    if (channel->level >= channel->config->threshold)

// FUNCTION: 0065b1b0
void Network::UpdateBandwidthTest(const Update& update) {
    Client* client = Find(update.key);
    switch (update.state) {
    case 0: {
        WITH_STATUS() {
            int estimate = update.estimate;
            int tests = update.tests;
            __int64 time = update.time;
            Log(channel, "%s bandwidth test state change, time = %I64x, test count = %d, outbound estimate = %d",
                    client->Name(), time, tests, estimate);
        }
        client->time = update.time;
        client->tests = update.tests;
        client->estimate = update.estimate;
        break;
    }
    case 1: {
        WITH_STATUS() {
            const char* nat = natNames[update.nat];
            __int64 latency = update.latency;
            unsigned mask = update.mask;
            Log(channel, "%s connectivity mask = 0x%x, average latency to peers= %dms, nat type=%s",
                    client->Name(), mask, latency, nat);
        }
        client->mask = update.mask;
        client->peers = CountBits(client->mask);
        __int64 latency = update.latency; latency = latency ? latency : latency;
        { __int64& q = client->latency; q = latency; }
        client->nat = update.nat;
        client->owner->changed = true;
        break;
    }
    case 2: {
        WITH_STATUS() {
            __int64 bandwidth = update.bandwidth;
            Log(channel, "%s outbound reliable bandwidth = %d",
                    client->Name(), static_cast<int>(bandwidth));
        }
        __int64 bandwidth = update.bandwidth; bandwidth = bandwidth ? bandwidth : bandwidth;
        client->bandwidth = bandwidth;
        break;
    }
    case 3: {
        WITH_STATUS() {
            float reliability = update.reliability;
            Log(channel, "%s hosting reliability = %d%%",
                    client->Name(), static_cast<unsigned>(reliability * 100.0f));
        }
        client->reliability = update.reliability;
        break;
    }
    }
}
#undef WITH_STATUS
