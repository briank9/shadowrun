// STATUS: MATCH
// DOES: [Loading] Opens the data file of a package and sets up its list of 320 KB pieces and their checksums.
// NAME: MappedFile::Open
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileSize(void*, unsigned long*);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned, unsigned, unsigned);
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct WString {
    wchar_t* s;
    const wchar_t* Str() const { return s; }
    long* Rc() const { return (long*)s - 1; }
    WString& operator=(const WString& o) {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

void* w_CreateFileW(const WString&, unsigned, unsigned, void*, unsigned, unsigned, void*);
int ReportError(const wchar_t*, ...);

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct ChunkInfo { unsigned data[8]; };
struct Chunk {
    char* volatile base;
    void* item;
    ChunkInfo info;
    Chunk() throw();   // 00497aa0
};

struct VolumeFile {
    int pad[3];
    unsigned size;
    Array<Chunk> chunks;
    Array<void*> blocks;
    WString name;
    void* handle;
    void* job;

    bool OpenChunked(const WString&, void*, unsigned, const ChunkInfo*, int);
};

// FUNCTION: 00498970
bool VolumeFile::OpenChunked(const WString& path, void* worker, unsigned access,
                             const ChunkInfo* info, int count)
{
    // Each 16 MiB reservation holds 51 whole 320 KiB chunks.
    enum { ChunkSize = 0x50000, ReserveSize = 0x1000000,
           ChunksPerBlock = ReserveSize / ChunkSize, BlockSize = ChunksPerBlock * ChunkSize };
    name = path;
    job = worker;
    handle = w_CreateFileW(name, access, 1, 0, 3, access == 0x80000000 ? 0x20000000 : 0x08000000, 0);
    if (handle == (void*)-1)
        return false;

    size = GetFileSize(handle, 0);
    if ((size + ChunkSize - 1) / ChunkSize != count)
        return false;

    int full = (size + BlockSize - 1) / BlockSize - 1;
    chunks.Resize(count);
    blocks.Resize(full + 1);

    Chunk* chunk = chunks.data;
    for (int i = 0; i < full; ++i) {
        char* base = (char*)VirtualAlloc(0, ReserveSize, 0x2000, 4);
        blocks.data[i] = base;
        if (!base && ReportError(L"Couldn't allocate virtual memory for %s!", name.Str()))
            __debugbreak();
        for (int j = 0; j < ChunksPerBlock; ++j) {
            chunk->info = *info;
            chunk->base = base;
            ++info;
            base += ChunkSize;
            ++chunk;
        }
        count -= ChunksPerBlock;
    }

    char* base = (char*)VirtualAlloc(0, count * ChunkSize, 0x2000, 4);
    blocks.data[full] = base;
    if (!base && ReportError(L"Couldn't allocate virtual memory for %s!", name.Str()))
        __debugbreak();
    for (int j = 0; j < count; ++j) {
        chunk->info = *info;
        chunk->base = base;
        ++info;
        base += ChunkSize;
        ++chunk;
    }
    return true;
}
