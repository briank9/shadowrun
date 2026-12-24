// STATUS: MATCH
// DOES: [Audio] Finishes a read from a sound file and checks the checksums of the pieces read.
// NAME: Adept::WSoundIO::GetReadResult
typedef unsigned long DWORD;
typedef int BOOL;
typedef void* HANDLE;

struct OVERLAPPED {
    DWORD Internal;
    DWORD InternalHigh;
    DWORD Offset;
    DWORD OffsetHigh;
    HANDLE hEvent;
};

extern "C" __declspec(dllimport) BOOL __stdcall GetOverlappedResult(HANDLE file, OVERLAPPED* ov, DWORD* transferred, BOOL wait);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();

struct Digest {
    int d[8];
    bool Equals(const Digest* o) const;
};

void Crypto_DeriveKey32(const void* data, unsigned int len, Digest* out);

struct FileInfo {
    char pad_0[8];
    unsigned __int64 size;    // +0x08
    unsigned __int64 base;    // +0x10
    int pad_18;
    Digest* hashes;           // +0x1c
};

struct SoundFile {
    int state;                // +0x00
    HANDLE handle;            // +0x04
    FileInfo* info;           // +0x08
    int pad_c;
    unsigned __int64 pos;     // +0x10
    char* data;               // +0x18
};

struct Msg {
    char pad_0[0x14];
    SoundFile* file;
};

struct ReadReq {
    OVERLAPPED* ov;
    DWORD requested;
    DWORD transferred;
};

__forceinline bool VerifyBlocks(SoundFile* f, unsigned __int64 pos, DWORD n)
{
    unsigned int blocks = (n + 0x27fff) / 0x28000;
    unsigned int i;
    for (i = 0; i < blocks; i++) {
        unsigned int off = i * 0x28000;
            Digest digest;
            unsigned int len = n;
            if (len >= 0x28000)
                len = 0x28000;
            Crypto_DeriveKey32(f->data + off, len, &digest);
            FileInfo* info = f->info;
            unsigned int blk = (unsigned int)((pos - info->base) / 0x28000);
            Digest* expected = &info->hashes[blk + i];
            if (!digest.Equals(expected))
                return false;
            n -= 0x28000;
    }
    return true;
}
namespace Adept {
struct WSoundIO {
    int vf05(Msg* m, ReadReq* r);
};

// FUNCTION: 004dbc60
int WSoundIO::vf05(Msg* m, ReadReq* r)
{
    SoundFile* f = m->file;
    OVERLAPPED* src;
    if (f == 0 || (src = r->ov) == 0 || src->hEvent == 0)
        return 0x1f;
    if (f->state != 1)
        return 0x1f;
    OVERLAPPED ov = *src;
    unsigned __int64 pos = (((unsigned __int64)src->OffsetHigh << 32) | src->Offset) + f->info->base;
    ov.Offset = (DWORD)pos;
    ov.OffsetHigh = (DWORD)(pos >> 32);
    if (!GetOverlappedResult(f->handle, &ov, &r->transferred, 0)) {
        DWORD err = GetLastError();
        if (err == 0x26)
            return 0x11;
        if (err == 0x3e5 || err == 0x3e4)
            return 0x2e;
        return 2;
    }
    unsigned __int64 remain = f->info->size - pos;
    if ((unsigned __int64)r->transferred > remain)
        r->transferred = (DWORD)remain;
    if (!VerifyBlocks(f, pos, r->transferred))
        return 2;
    f->pos = ((unsigned __int64)r->transferred - f->info->base) + pos;
    return r->transferred < r->requested ? 0x11 : 0x2d;
}
}
