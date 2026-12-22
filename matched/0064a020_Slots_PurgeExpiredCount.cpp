// STATUS: MATCH
// DOES: [Network] Frees the slot reservations of joining clients that have expired and returns how many slots are still reserved.
// The 64-bit ids and times are real __int64 members: the two halves of one count as a single reference, which decides the bias of the loop pointer.
typedef unsigned __int64 u64;

struct Id {
    u64 value;
    Id() : value(0x8000000000000000ui64) {}
};
struct Moniker {
    virtual void Build();
    char name[64];
    int reserved;
};
struct ConnectionIdentifier : Moniker, Id {
    virtual void Build();
    void Set(Id src) { Id::operator=(src); name[0] = 0; }
};
struct TimeStamp {
    union {
        u64 value;
        struct { unsigned low, high; };
    };
    TimeStamp() : value(0x8000000000000000ui64) {}
    TimeStamp(unsigned ms) : value(ms) {}
    unsigned Low() const { return low; }
    TimeStamp& operator+=(const TimeStamp& t) { low += t.Low(); return *this; }     // wraps at 32 bits
    bool operator<(const TimeStamp& t) const { return value < t.value; }
};
TimeStamp w_timeGetTime();                          // 0x6325a0
extern unsigned g_reservationTimeout;               // 0x10f6750

struct Reservation {
    unsigned current, count;
    ConnectionIdentifier id;
    TimeStamp stamp;                                // 0x58
    TimeStamp Expiry() const
    {
        TimeStamp t(g_reservationTimeout);
        t += stamp;
        return t;
    }
    void Clear()
    {
        current = 0;
        count = 0;
        id.Set(Id());
        stamp = TimeStamp(0);
    }
};
struct Server {
    char pad_0[0x68];
    int state;                                      // 0x68
    char pad_6c[0x88 - 0x6c];
    Reservation slots[16];                          // 0x88
    char pad_688[0x71c - 0x688];
    unsigned skew;                                  // 0x71c
    TimeStamp Now() const
    {
        TimeStamp result;
        if (state == 7) {
            TimeStamp now = w_timeGetTime();
            result.value = now.Low() + skew;
        }
        return result;
    }
    unsigned PurgeExpiredCount();
};

// FUNCTION: 0064a020
unsigned Server::PurgeExpiredCount()
{
    unsigned total = 0;
    for (unsigned i = 0; i < 16; ++i) {
        unsigned n = slots[i].count;
        if (n) {
            if (slots[i].Expiry() < Now())
                slots[i].Clear();
            else
                total += n;
        }
    }
    return total;
}
