// STATUS: MATCH
// DOES: [Network] Thread for uploads: deletes log files that are older than 7 days and then carries out the waiting orders one after the other.
#include <windows.h>

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct String {
    char* p;
    const char* Get() const { return p; }
    String& operator+=(const char*);                     // 0x45cc40
    bool IsBlank() const;                                // 0x466df0
    ~String() {
        if (p && InterlockedDecrement((long*)(p - 4)) == 0) {
            char* block = p - 4;
            Mem_FreeOrRelease(block, g_heap);
        }
    }
};
String Log_GetLogsStoragePath();                         // 0x987060
String operator+(const String&, const String&);          // 0x46a2d0
String operator+(const String&, const char*);            // 0x46a300
__int64 LastWriteTime(const char*);                      // 0x48b0e0
struct Directory {
    int data[12];
    Directory(const String&, int);                       // 0x4924a0
    ~Directory();                                        // 0x492200
    String Current();                                    // 0x491ce0
    void Next();                                         // 0x491c40
};

namespace TnT {
struct UploadManagerBase;
struct UploadJob {
    virtual ~UploadJob();
    virtual bool Run(UploadManagerBase*);
};
struct Queue {
    int alloc;
    UploadJob*** map;
    unsigned mapSize, offset, count;
    bool empty() const { return count == 0; }
    UploadJob*& front() {
        unsigned block = offset / 4;
        unsigned pos = offset % 4;
        if (mapSize <= block) block -= mapSize;
        return map[block][pos];
    }
    void pop_front() {
        if (count) {
            if (mapSize * 4 <= ++offset) offset = 0;
            if (--count == 0) offset = 0;
        }
    }
    __declspec(noalias) void push_back(UploadJob* const&);                   // 0x987740
};
struct UploadManagerBase {
    int pad0;
    Queue queue;
    char pad18[0x80 - 0x18];
    CRITICAL_SECTION lock;
    int unused;
    HANDLE idleEvent, workEvent;
    DWORD retryTime;
    char pada8[7];
    bool running, busy, b1, quit, b3, b4, retry;
    int Class_AcquireWithTimeout();
};

// FUNCTION: 00987800
int UploadManagerBase::Class_AcquireWithTimeout()
{
    String path = Log_GetLogsStoragePath();
    path += "\\";
    Directory files(path + "*.*", 0);
    FILETIME now;
    GetSystemTimeAsFileTime(&now);
    while (!files.Current().IsBlank()) {
        __int64 stamp = LastWriteTime((path + files.Current()).Get());
        if (*(__int64*)&now - stamp > 7i64 * 24 * 60 * 60 * 10000000)
            DeleteFileA((path + files.Current()).Get());
        files.Next();
    }
    while (!quit) {
        WaitForSingleObject(workEvent, INFINITE);
        bool empty = queue.empty();
        while (!empty && running && !retry) {
            busy = true;
            UploadJob* job = 0;
            EnterCriticalSection(&lock);
            empty = queue.empty();
            if (!empty) {
                job = queue.front();
                queue.pop_front();
            }
            LeaveCriticalSection(&lock);
            if (job) {
                if (job->Run(this)) {
                    delete job;
                } else if (running && !retry) {
                    retry = true;
                    retryTime = GetTickCount();
                    delete job;
                } else {
                    EnterCriticalSection(&lock);
                    queue.push_back(job);
                    LeaveCriticalSection(&lock);
                }
            }
        }
        busy = false;
        EnterCriticalSection(&lock);
        if (empty) SetEvent(idleEvent);
        ResetEvent(workEvent);
        LeaveCriticalSection(&lock);
    }
    return 0;
}
}
