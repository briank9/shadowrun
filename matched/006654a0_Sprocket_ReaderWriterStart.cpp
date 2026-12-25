// STATUS: 28.4% by bytes, but only 91 wrong rows, 21 with registers and slots masked (the older version had 45.4% and 187); no J_ or barriers; left: the original keeps packet in edi and spills this, ours is the reverse
// DOES: [Network] Main loop of the socket thread: sends queued packets, receives incoming ones with overlapped calls, logs errors and waits for the next event or due packet.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

static LogObj * volatile g_start, * volatile g_startDebug, * volatile g_send, * volatile g_immediate, * volatile g_unreachable;
static LogObj * volatile g_sendError, * volatile g_sendDebug, * volatile g_receive, * volatile g_receiveError, * volatile g_receiveDebug;
static LogObj * volatile g_sent, * volatile g_notSent, * volatile g_writeError, * volatile g_writeDebug, * volatile g_readError, * volatile g_readDebug;
static LogObj * volatile g_waitError, * volatile g_waitDebug, * volatile g_done, * volatile g_doneDebug;

#define LOG(g, lvl, channel, ...) \
    { \
        LogObj* p = g; \
        if (p == 0) { \
            GetCS()->Enter(); \
            p = g; \
            if (p == 0) { \
                static LogObj s(lvl, channel); \
                p = &s; \
                g = p; \
            } \
            GetCS()->Leave(); \
        } \
        int level = p->cfg->level; \
        if (p->level >= level) \
            Log_FormatMessage(p, __VA_ARGS__); \
    }

struct SockAddr {
    unsigned short family, port;
    unsigned ip;
    char zero[8];
};
struct Buffer { unsigned bytes; char* data; };
struct Overlapped {
    unsigned internal, internalHigh, offset, offsetHigh;
    int event;
};
int __stdcall WSAGetLastError();                            // 0xbbb488
int __stdcall WSAResetEvent(int);                           // 0xbbb4a0
int __stdcall closesocket(int);                             // 0xbbb4ac
unsigned __stdcall WSAWaitForMultipleEvents(unsigned, const int*, int, unsigned, int);
int __stdcall WSAGetOverlappedResult(int, Overlapped*, unsigned*, int, unsigned*);
int __stdcall WSARecvFrom(int, Buffer*, unsigned, unsigned*, unsigned*, SockAddr*, int*, Overlapped*, void*);
int __stdcall WSASendTo(int, Buffer*, unsigned, unsigned*, unsigned, const SockAddr*, int, Overlapped*, void*);

enum {
    IOIncomplete = 996, IOPending = 997, ConnectionReset = 10054, HostUnreachable = 10065
};
inline const unsigned& Min(const unsigned& a, const unsigned& b) { return a < b ? a : b; }

struct Time {
    unsigned __int64 value;
    Time() {}
    Time(const Time& o) : value(o.value) {}
    unsigned Low() const { return (unsigned)value; }
};
Time __cdecl w_timeGetTime();                     // 0x6325a0
struct PortAddress {
    char data[0x50];
    void FillSockAddr(SockAddr*);                            // 0x652c30
};
struct PacketBase {
    virtual ~PacketBase();
    virtual void v1(); virtual void v2();
    virtual void BeginWrite(bool);
    virtual void EndWrite();
};
struct Packet : PacketBase {
    int pad4;
    char* data;
    char padC[0x14 - 0xc];
    unsigned position, bits;
    char pad1C[0x38 - 0x1c];
    Time sent, received;
    int id;
    char pad4C[8];
    unsigned timestampPosition;
    PortAddress to, from;
    char local[64], remote[64];
    void SetPosition(unsigned);                              // 0x65d230
    void WriteTime(const Time&);                             // 0x62ecf0
    int Number() const { return id; }
    const char* Address() const { return local; }
    unsigned TimeSent() const { return sent.Low(); }
    unsigned Bytes() const { return (bits + 7) >> 3; }
};
struct Stats { void Add(unsigned); };
struct Ring {
    int head, tail, reserved;
    Packet* entries[128];
    char lock[0x18];
    bool Empty() const { return head == tail; }
    Packet* Pop() {
        EnterCriticalSection(lock);
        Packet* p = entries[tail];
        tail = (tail + 1) & 127;
        LeaveCriticalSection(lock);
        return p;
    }
};
struct Simulation {
    char pad0[0x4030];
    bool UpdateAndCheckDue();                                // 0x664490
    Packet* Pop();                                           // 0x663b30
    unsigned ComputeBandwidthDelay();                        // 0x664580
};
struct Sprocket {
    Stats stats;
    char pad1[0x320 - 1];
    char buffer[0x2000];
    char name[0x20];
    Ring sendRing, receiveRing;
    Simulation sendQueue, receiveQueue;
    char padA7E8[8];
    int sock, lastError, event;
    char padA7FC[0xa850 - 0xa7fc];
    SockAddr source;
    int sourceSize;
    char padA864[4];
    bool stopping, stopped, simulate;
    void ProcessTickQueues();                                // 0x664ec0
    void Receive(unsigned);                                  // 0x6650c0
    const char* Name() const { return name; }
    bool IsStopped() const { return stopped; }
    void ReaderWriterStart();
};

// FUNCTION: 006654a0
void Sprocket::ReaderWriterStart()
{
    Overlapped readOp, writeOp;
    Packet* packet = 0;
    bool reading = false;
    LOG(g_start, 1, "sprocket:readerWriter", "start");
    LOG(g_startDebug, 1, "sprocket:debug", "%s: reader writer main loop (%d)", Name(), IsStopped());

    while (!stopped) {
        if (stopping)
            break;
        WSAResetEvent(event);
        if (simulate)
            ProcessTickQueues();

        if (!packet) {
            if (simulate) {
                if (!sendQueue.UpdateAndCheckDue())
                    packet = sendQueue.Pop();
            } else if (!sendRing.Empty()) {
                packet = sendRing.Pop();
                packet->sent = w_timeGetTime();
                stats.Add(packet->Bytes());
            }
            if (packet) {
                SockAddr dest;
                packet->to.FillSockAddr(&dest);
                // Replace the reserved timestamp without changing the stream cursor.
                Time sent = packet->sent;
                unsigned position = packet->position;
                packet->BeginWrite(true);
                packet->SetPosition(packet->timestampPosition);
                packet->WriteTime(sent);
                packet->SetPosition(position);
                packet->EndWrite();

                Buffer out;
                out.bytes = packet->Bytes();
                out.data = packet->data;
                writeOp.event = event;
                LOG(g_send, 0, "sprocket:outbound", "packet #%d sent to %s at time %x",
                    packet->id, packet->local, packet->sent.Low());
                unsigned bytes;
                if (WSASendTo(sock, &out, 1, &bytes, 0, &dest, sizeof(dest), &writeOp, 0) == 0) {
                    LOG(g_immediate, 0, "sprocket:outbound",
                        "packet #%d send completed immediately", packet->Number());
                } else {
                    int error = WSAGetLastError();
                    if (error == IOPending)
                        goto pending;
                    if (error == HostUnreachable) {
                        LOG(g_unreachable, 1, "sprocket:outbound",
                            "packet #%d send to %s failed, host unreachable", packet->Number(), packet->Address());
                    } else {
                        LOG(g_sendError, 3, "sprocket:outbound", "error %d when attempting to send", error);
                        lastError = error;
                        stopped = true;
                        LOG(g_sendDebug, 1, "sprocket:debug", "%s: error attempting to send (%d)", Name(), IsStopped());
                    }
                }
                delete packet;
                packet = 0;
            pending:;
            }
        }

        if (!reading) {
            Buffer in;
            in.bytes = sizeof(buffer);
            in.data = buffer;
            unsigned bytes, flags = 0;
            readOp.event = event;
            sourceSize = sizeof(source);
            if (WSARecvFrom(sock, &in, 1, &bytes, &flags, &source, &sourceSize, &readOp, 0) == 0) {
                LOG(g_receive, 0, "sprocket:inbound", "overlapped receive completed receiving %d bytes", bytes);
                Receive(bytes);
            } else {
                int error = WSAGetLastError();
                if (error == IOPending) {
                    reading = true;
                } else if (error != ConnectionReset) {
                    LOG(g_receiveError, 3, "sprocket:inbound", "error %d when attempting to receive", error);
                    lastError = WSAGetLastError();
                    stopped = true;
                    LOG(g_receiveDebug, 1, "sprocket:debug", "%s: error attempting to receive (%d)", Name(), IsStopped());
                }
            }
        }

        // Check the outstanding operations without blocking either direction.
        if (packet) {
            unsigned bytes, flags;
            if (WSAGetOverlappedResult(sock, &writeOp, &bytes, 0, &flags)) {
                LOG(g_sent, 0, "sprocket:outbound", "packet #%d overlapped send completed", packet->Number());
                delete packet;
                packet = 0;
            } else {
                int error = WSAGetLastError();
                if (error != IOIncomplete) {
                    if (error == HostUnreachable) {
                        LOG(g_notSent, 1, "sprocket:outbound",
                            "packet #%d send to %s failed, host unreachable", packet->Number(), packet->Address());
                        delete packet;
                        packet = 0;
                    } else {
                        delete packet;
                        packet = 0;
                        LOG(g_writeError, 3, "sprocket:outbound", "error %d on overlapped write", error);
                        lastError = error;
                        stopped = true;
                        LOG(g_writeDebug, 1, "sprocket:debug", "%s: error overlapped write (%d)", Name(), IsStopped());
                    }
                }
            }
        }

        if (reading) {
            unsigned bytes, flags;
            if (WSAGetOverlappedResult(sock, &readOp, &bytes, 0, &flags)) {
                Receive(bytes);
                reading = false;
            } else {
                int error = WSAGetLastError();
                if (error != IOIncomplete) {
                    if (error == ConnectionReset) {
                        reading = false;
                    } else {
                        LOG(g_readError, 3, "sprocket:inbound", "error %d on overlapped read", error);
                        lastError = error;
                        stopped = true;
                        LOG(g_readDebug, 1, "sprocket:debug", "%s: error overlapped read (%d)", Name(), IsStopped());
                    }
                }
            }
        }

        // The original keeps a separate stack flag for the wait decision.
        bool wait = true;
        if (!reading)
            wait = false;
        if (!packet) {
            if (simulate) {
                if (!sendQueue.UpdateAndCheckDue())
                    wait = false;
            } else if (!sendRing.Empty()) {
                wait = false;
            }
        }
        if (wait) {
            unsigned timeout = ~0u;
            if (simulate) {
                unsigned txDelay = sendQueue.ComputeBandwidthDelay();
                timeout = Min(timeout, txDelay);
                unsigned rxDelay = receiveQueue.ComputeBandwidthDelay();
                timeout = Min(timeout, rxDelay);
            }
            if (WSAWaitForMultipleEvents(1, &event, 0, timeout, 0) == ~0u) {
                int error = WSAGetLastError();
                LOG(g_waitError, 3, "sprocket:readerWriter", "error %d waiting for socket event", error);
                lastError = error;
                stopped = true;
                LOG(g_waitDebug, 1, "sprocket:debug", "%s: error waiting for socket event (%d)", Name(), IsStopped());
            }
        }
    }
    closesocket(sock);
    if (packet)
        delete packet;
    stopped = true;
    LOG(g_done, 1, "sprocket:readerWriter", "done");
    LOG(g_doneDebug, 1, "sprocket:debug", "%s: reader writer main loop done (%d)", Name(), IsStopped());
}
