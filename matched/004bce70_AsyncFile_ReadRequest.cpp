// STATUS: MATCH
// DOES: [Files] Carries out a read command: reads its part of the file and reports the end.
// NAME: ReadThread_ExecuteRead
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long lo, long* hi, unsigned long method);
extern "C" __declspec(dllimport) int __stdcall ReadFile(void* h, void* buf, unsigned long n, unsigned long* read, void* ov);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

struct Sub1c { int Try(int x); };
struct Req {
    virtual void Release(int flags);
    virtual void v1();
    virtual int IsCancelled();
    virtual int Complete();
    void* handle;
    struct Rg { long offset; long size; long End() const { return offset + size; } } rg;
    unsigned long bytesRead;
    unsigned long error;
    void* buffer;
    Sub1c sub;
};
struct AsyncFile {
    char pad_0[0x4c];
    void* curHandle;
    long curPos;
    int Read(Req* r);
};

// FUNCTION: 004bce70
int AsyncFile::Read(Req* r)
{
    if (!r->IsCancelled()) {
        if (!r->sub.Try(1))
            r->Release(1);
        return 0;
    }
    if (curHandle != r->handle || curPos != r->rg.offset)
        SetFilePointer(r->handle, r->rg.offset, 0, 0);
    unsigned long read;
    if (!ReadFile(r->handle, r->buffer, r->rg.size, &read, 0))
        r->error = GetLastError();
    r->bytesRead = read;
    curHandle = r->handle;
    curPos = r->rg.End();
    return r->Complete();
}
