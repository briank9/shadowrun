// STATUS: MATCH
// DOES: [Network] Downloads or uploads a file that LIVE stores for a user, and tries again after five minutes when it fails.
// NAME: Netlib::UserStorageFile::Update
// User storage file update, called by the storage manager at 0x660c30.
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj *g_downloaded, *g_retry, *g_tooSmall, *g_missing;
extern LogObj *g_failed, *g_fallback, *g_uploaded, *g_uploadFailed;

#define LAZY_LOG(var, g, lvl) \
    LogObj* var = g; \
    ENSURE_LOG(var, g, lvl)
#define ENSURE_LOG(var, g, lvl) \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, "user-storage"); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct MemTag {
    int value;
    MemTag(int v) : value(v) {}
    MemTag(const MemTag& other) : value(other.value) {}
};
struct Allocator {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Alloc(unsigned size, MemTag tag);
};
extern Allocator* g_allocator;

struct Duration {
    unsigned low;
    volatile unsigned high;    // Preserve the high-word clear on elapsed time.
    Duration(unsigned ms) : low(ms), high(0) {}
};
struct TimeStamp {
    unsigned low, high;
    TimeStamp() {}
    TimeStamp& operator=(const TimeStamp& t) {
        low = t.low;
        high = t.high;
        return *this;
    }
    __forceinline bool Due(const TimeStamp& now) const {
        TimeStamp t = *this;
        return (t.low == 0 && t.high == 0x80000000) || Duration(now.low - t.low).low >= 300000;
    }
};
TimeStamp Now();                                 // 0x6325a0

struct Overlapped {
    bool active;
    char pad[0x1f];
    void* Start();                               // 0x668ec0
    bool IsComplete();                           // 0x668f70
    int GetResult();                             // 0x668f80
    unsigned GetExtendedError();                 // 0x668f90
    void Reset();                                // 0x668ee0
};
struct DownloadResults { unsigned bytes; char pad[0x10]; };

struct UserStorage {
    char pad[0x50];
    int localUser;
};
extern "C" int __stdcall XStorageDownloadToMemory(int user, const wchar_t* path, unsigned size,
    void* data, unsigned resultSize, DownloadResults* results, void* overlapped); // 0xbbb482
extern "C" int __stdcall XStorageUploadFromMemory(int user, const wchar_t* path, unsigned size,
    void* data, void* overlapped);                // 0xbbb47c

struct StorageFile {
    UserStorage* owner;
    int id;
    unsigned size;
    void* buffer;
    wchar_t path[512];
    Overlapped op;
    DownloadResults results;
    unsigned pad444;
    TimeStamp last;
    bool download, upload, open;
    char pad453[0x458 - 0x453];
    void ReleaseBuffer();                        // 0x65fea0
    void Pump();
};

// FUNCTION: 00660410
void StorageFile::Pump()
{
    TimeStamp now;
    now = Now();
    if (download && !op.active && last.Due(now)) {
        last = now;
        size = 65536;
        Allocator* allocator = g_allocator;
        buffer = allocator->Alloc(size, MemTag(0x66));
        int user = owner->localUser;
        XStorageDownloadToMemory(user, path, size, buffer, sizeof(results), &results, op.Start());
    }
    if (upload && !op.active && last.Due(now)) {
        last = now;
        int user = owner->localUser;
        XStorageUploadFromMemory(user, path, size, buffer, op.Start());
    }
    if (!op.active || !op.IsComplete()) return;
    int result = op.GetResult();
    unsigned error = op.GetExtendedError();
    op.Reset();
    if (download) {
        if (result == 0) {
            LogObj* log = g_downloaded;
            size = results.bytes;
            download = false;
            ENSURE_LOG(log, g_downloaded, 1)
            if (log->level >= log->cfg->level)
                Log_FormatMessage(log, "successfully downloaded user storage file %d for local user %d", id, owner->localUser);
        } else if (result == 0x65b) {
            bool probe = size == 1;
            ReleaseBuffer();
            if ((error & 0xffff) == 0x7a) {
                if (probe) {
                    size = results.bytes;
                    Allocator* allocator = g_allocator;
                    buffer = allocator->Alloc(size, MemTag(0x66));
                    const int& uid = owner->localUser;
                    int user = uid;
                    XStorageDownloadToMemory(user, path, size, buffer, sizeof(results), &results, op.Start());
                    LAZY_LOG(log, g_retry, 1)
                    if (log->level >= log->cfg->level)
                        Log_FormatMessage(log, "user storage file %d for local user %d is of size %d, downloading", id, owner->localUser, size);
                } else {
                    LAZY_LOG(log, g_tooSmall, 1)
                    if (log->level >= log->cfg->level)
                        Log_FormatMessage(log, "user storage file %d for local user %d failed to download due to insufficient buffer size", id, owner->localUser);
                }
            } else if (error == 0x8015c004) {
                LAZY_LOG(log, g_missing, 3)
                if (log->level >= log->cfg->level)
                    Log_FormatMessage(log, "storage file %d does not exist for local user %d", id, owner->localUser);
                download = false;
                upload = false;
            } else {
                LAZY_LOG(log, g_failed, 3)
                if (log->level >= log->cfg->level)
                    Log_FormatMessage(log, "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x", id, owner->localUser, result, error);
                download = false;
                upload = false;
            }
        } else {
            LAZY_LOG(log, g_fallback, 3)
            if (log->level >= log->cfg->level)
                Log_FormatMessage(log, "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x", id, owner->localUser, result, error);
            download = false;
            upload = true;
        }
    } else {
        upload = false;
        if (result == 0) {
            LAZY_LOG(log, g_uploaded, 1)
            if (log->level >= log->cfg->level)
                Log_FormatMessage(log, "successfully uploaded user storage file %d for local user %d", id, owner->localUser);
        } else {
            LAZY_LOG(log, g_uploadFailed, 1)
            if (log->level >= log->cfg->level)
                Log_FormatMessage(log, "failed to uploaded user storage file %d for local user %d, error=%08x, extended error=%08x", id, owner->localUser, result, error);
        }
    }
}
