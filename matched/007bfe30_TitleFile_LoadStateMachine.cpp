// STATUS: MATCH
// DOES: [Network] Fetches the file "titlefile0.dat" with settings from Games for Windows LIVE, or takes the one in the game folder; after a failure tries again in an hour.
// NAME: sr::srTitleStorage::Update
#include <string.h>
#pragma function(memset)
int __stdcall Ordinal_5262(unsigned user);
int __stdcall Ordinal_5344(unsigned user, int, int, int, const wchar_t*, wchar_t*, unsigned*);
int __stdcall Ordinal_5345(unsigned user, const wchar_t*, unsigned, void*, unsigned, void*, void*);

struct Clock { double Now(); };
extern Clock* g_clock;
struct RetryTime {
    double value;
    __forceinline void Set() { value = g_clock->Now() + 3600.0; }
};
extern RetryTime* g_retry;
struct String467360 {
    char* text;
    String467360(const char*);
    ~String467360();
};
namespace IO {
struct Stream {
    virtual ~Stream() throw() {}
    int fields[6];
    Stream(void*, unsigned, int);
};
}
struct Reader {
    int pad0[3];
    void* source;
    int pad10[7];
    Reader(IO::Stream*);
    Reader(const String467360&, int, int);
    ~Reader();
};
struct Callback { virtual void Load(Reader&); };
struct Request {
    int data[8];
    bool Completed();
    int Result();
    void* Begin();
    void Reset();
};
struct DownloadInfo {
    unsigned bytes;
    int fields[4];
};
struct TitleFile {
    int state;
    int field4;
    char data[256];
    Request request;
    DownloadInfo info;
    Callback callback;
    void TitleFile_LoadStateMachine();
};

// FUNCTION: 007bfe30
void TitleFile::TitleFile_LoadStateMachine()
{
    bool done = false;
    unsigned user = 0;
    do {
        if (done)
            break;
        if (user >= 4) {
            done = true;
            continue;
        }
        if (Ordinal_5262(user) == 2)
            goto found;
        ++user;
    } while (true);
    state = 3;
    return;
found:

    if (state != 0 && state != 3) {
        if (state == 1 && request.Completed()) {
            int result = request.Result();
            if (!result) {
                state = 2;
                IO::Stream stream(data, info.bytes, 0);
                Reader reader(&stream);
                callback.Load(reader);
            } else {
                {
                    Reader reader("game:\\resources\\titlefile0.dat", 0, 0);
                    if (reader.source)
                        callback.Load(reader);
                }
                g_retry->Set();
                state = 3;
            }
            request.Reset();
        }
        return;
    }

    wchar_t path[512];
    unsigned bytes = sizeof(path);
    if (Ordinal_5344(user, 2, 0, 0, L"titlefile0.dat", path, &bytes) != 0) {
        state = 3;
        return;
    }
    memset(data, 0, sizeof(data));
    if (Ordinal_5345(user, path, sizeof(data), data, sizeof(info), &info, request.Begin()) != 0x3e5) {
        g_retry->Set();
        state = 3;
        request.Reset();
    } else {
        state = 1;
    }
}
