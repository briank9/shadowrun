// STATUS: MATCH
// DOES: [Network] Reads the updates of one object from a packet and writes to the log when the check values are wrong.
// NAME: NetUpdateSet_Read
struct LogObj {
    char pad0[9];
    char f9, fa, fb;
    char padc[0x60];
    int threshold;
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int, const char*);
    bool ShouldLog() const;
    __forceinline bool Enabled2() const {
        LogObj* o = obj;
        if (o->f9 || o->fa || o->fb) {
            int threshold = o->threshold;
            if (level >= threshold) return true;
        }
        return false;
    }
    __forceinline bool Enabled() const {
        return (obj->f9 || obj->fa || obj->fb) && level >= obj->threshold;
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_SYNC(check, ...) { \
    static LogSlot* cached; \
    LogSlot* log = cached; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = cached; \
        if (!log) { \
            static LogSlot slot(3, "outofsyncerror"); \
            log = &slot; \
            cached = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
    context->manager->CheckDisconnect(context); \
}

typedef unsigned char Byte;
struct Stream {
    int pad0, mode;
    void ReadBool(bool*);
    void AppendBit(bool*);
    void Bit(bool& value) {
        if (mode == 2) ReadBool(&value);
        else AppendBit(&value);
    }
    void ReadInt(int*, int);
    void ReadByte(Byte*, int);
    void ReadShort(unsigned short*, int);
};
struct Context;
struct Manager { void CheckDisconnect(Context*); };
struct Context {
    char pad0[8];
    double received, timestamp;
    char pad18[0x60 - 0x18];
    int version;
    int pad64;
    int magic;
    Byte debug, bandwidth;
    Manager* manager;
    Byte Debug() const { return debug; }
    Byte Bandwidth() const { return bandwidth; }
};
struct Clock { char pad0[0x134]; unsigned milliseconds; };
extern Clock* g_clock;

struct Node { int pad0; unsigned short id; };
struct Entry { Node* node; unsigned key; };
extern Entry g_nodes[];
struct Handle {
    unsigned value;
    __forceinline Node* Get() const {
        volatile Entry* src = &g_nodes[value & 0xffff];
        Node* node = src->node;
        unsigned key = src->key;
        volatile Entry copy;
        copy.node = node;
        unsigned expected = value;
        copy.key = key;
        unsigned __int64 a = copy.key;
        unsigned __int64 b = expected;
        return a == b ? copy.node : 0;
    }
};
#pragma pack(push, 4)
struct Update {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(Stream*, Context*);
    virtual void Absent(Context*);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Skip(Stream*, Context*);
    virtual void v14(); virtual void v15();
    virtual const char* Name();
    virtual Byte Type();
    virtual void v18(); virtual void v19(); virtual void v20();
    virtual bool CheckNode();
    virtual void v22();
    virtual bool NeverSent(Context*);
    virtual void v24();
    virtual bool AlwaysSent(Context*);
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual bool Ignore();
    char pad04[0x190 - 4];
    Handle handle;
    char pad194[0x1e4 - 0x194];
    int nodeId;
    char pad1e8[0x268 - 0x1e8];
    double lastTime;
};
#pragma pack(pop)
struct Range {
    void* owner;
    Update** current;
    Update** end;
    bool HasNext() const { return current != end; }
    Update* Next() { return *current++; }
};
struct Packet {
    int pad0;
    Update** first;
    Update** last;
    char pad0c[0x18 - 0xc];
    int slot;
    void GetRange(Range*);
    void ReadWithBitset(Stream*, Context*);
};

#define PARAGRAPH_ERROR() \
    LOG_SYNC(Enabled2, "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d", \
             context->version, slot, index, lastSlot, lastIndex)

// 0085ed80: called, but its body is visible here, so cl knows `range` does not escape
__declspec(noinline) void Packet::GetRange(Range* range)
{
    range->current = 0;
    range->end = 0;
    range->owner = this;
    range->current = first;
    range->end = last;
}

// FUNCTION: 0085f1e0
void Packet::ReadWithBitset(Stream* stream, Context* context)
{
    bool present = false;
    stream->Bit(present);
    if (!present) {
        Range range;
        GetRange(&range);
        Update** it = range.current;
        Update** end = range.end;
        while (it != end) {
            Update* update = *it++;
            update->Absent(context);
        }
        return;
    }
    if (context->debug >= 3) {
        Byte slotIndex = 0;
        int magic = 0, version;
        Byte debug, bandwidth;
        stream->ReadInt(&magic, 32);
        stream->ReadInt(&version, 16);
        stream->ReadByte(&slotIndex, 8);
        stream->ReadByte(&debug, 8);
        stream->ReadByte(&bandwidth, 8);
        if (magic != context->magic)
            LOG_SYNC(Enabled2, "%d - slot magic 1 mismatch failure", context->version)
        if (version != context->version)
            LOG_SYNC(Enabled2, "%d - slot version mismatch failure", context->version)
        if (slotIndex != (Byte)slot)
            LOG_SYNC(Enabled2, "%d - slot slot index mismatch failure", context->version)
        if (debug != context->Debug())
            LOG_SYNC(Enabled2, "%d - slot debug mismatch failure", context->version)
        if (bandwidth != context->Bandwidth())
            LOG_SYNC(Enabled2, "%d - slot bandwidth mismatch failure", context->version)
    } else if (context->debug >= 2) {
        Byte magic = 0;
        stream->ReadByte(&magic, 8);
        if (magic != 0xc3)
            LOG_SYNC(ShouldLog, "%d - slot magic 1 mismatch failure", context->version)
    }
    context->received = g_clock->milliseconds / 1000.0;
    int lastSlot = -1, lastIndex = -1;
    Byte index = 0;
    Range range;
    GetRange(&range);
    while (range.HasNext()) {
        Update* update = range.Next();
        bool active = false;
        if (update->AlwaysSent(context)) active = true;
        else if (!update->NeverSent(context)) stream->Bit(active);
        if (active) {
            unsigned short nodeId = 0;
            if (context->debug >= 2) {
                Byte type = 0;
                Byte expected = update->Type();
                stream->ReadByte(&type, 5);
                if (context->debug >= 3) stream->ReadShort(&nodeId, 16);
                if (expected != type)
                    LOG_SYNC(Enabled2, "Update Type doesn't match! version:%d -  slot:%d - updateindex:%d - update:`%s` - nodeid:%d  LAST slot:%d - updateindex:%d",
                             context->version, slot, index, update->Name(), update->nodeId, lastSlot, lastIndex)
            }
            bool skip = update->Ignore() || update->lastTime >= context->timestamp;
            if (!skip) {
                update->lastTime = context->timestamp;
                update->Read(stream, context);
            } else {
                update->Skip(stream, context);
            }
            // a separate test (not nested above): cl threads the jumps and moves the Skip block away
            if (!skip && context->Debug() >= 3) {
                Node* node = update->handle.Get();
                if (node) {
                    unsigned short id = node->id;
                    if (update->CheckNode() && id != nodeId)
                        LOG_SYNC(ShouldLog, "node id doesn't match!  version:%d - slot:%d - updateindex:%d - update:`%s` - nodeid:%d - update node id %d LAST slot:%d - updateindex:%d",
                                 context->version, slot, index, update->Name(), update->nodeId, nodeId, lastSlot, lastIndex)
                }
            }
            if (context->Debug() >= 3) {
                Byte check = 0;
                stream->ReadByte(&check, 8);
                if (check != index) PARAGRAPH_ERROR()
                Byte magic = 0;
                stream->ReadByte(&magic, 8);
                if (magic != 0xc3) PARAGRAPH_ERROR()
            } else if (context->Debug() >= 2) {
                Byte magic = 0;
                stream->ReadByte(&magic, 4);
                if (magic != 9) PARAGRAPH_ERROR()
            }
            lastSlot = slot;
            lastIndex = index;
        } else {
            update->Absent(context);
        }
        ++index;
    }
    if (context->debug >= 2) {
        Byte magic = 0;
        stream->ReadByte(&magic, 8);
        if (magic != 0xd9)
            LOG_SYNC(Enabled, "%d - Magic Number 2 Failed on Packet LAST slot:%d - updateindex:%d",
                     context->version, lastSlot, lastIndex)
    }
}
