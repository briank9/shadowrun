// STATUS: MATCH
// DOES: [Data] Opens a resource package: checks the signatures in its .toc file, reads its block and record tables and opens the matching .data file.
typedef unsigned char Byte;
struct FileTime { unsigned low, high; };
extern "C" {
    __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
    __declspec(dllimport) int __stdcall GetFileTime(void*, FileTime*, FileTime*, FileTime*);
    __declspec(dllimport) unsigned __stdcall GetFileSize(void*, unsigned*);
    __declspec(dllimport) int __stdcall ReadFile(void*, void*, unsigned, unsigned*, void*);
    __declspec(dllimport) int __stdcall CloseHandle(void*);
}
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class C> struct Text {
    C* s;
    long* Rc() const { return (long*)s - 1; }
    Text(const Text& t) : s(t.s) { if (s) InterlockedIncrement(Rc()); }
    void Release() {
        if (s && !InterlockedDecrement(Rc())) Free(Rc());
    }
    ~Text() { Release(); }
    Text& operator=(const Text& t) {
        Release();
        s = t.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
typedef Text<char> String;
typedef Text<wchar_t> Path;
String operator+(const String&, const char*);               // 0x46a300
struct Resolver {
    virtual void v0();
    virtual Path Resolve(const String&);
};
extern Resolver* g_resolver;
bool File_ExistsIgnoreSuffix(const wchar_t*);
void* w_CreateFileW(const Path&, unsigned, unsigned, void*, unsigned, unsigned, void*);
bool Crypto_VerifySignature(const Byte*, unsigned, const Byte*);
void ShowFatalMessageAndExit();
void Wrap_FreeParam1(void*);

struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct LogStream;

struct LogSlot {
    LogObj* obj;
    int level;

    LogSlot(int level, const char* name);      // 0x473020
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    bool Enabled2() const {
        LogObj* o = obj;
        return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
    void WriteInt(LogStream* s, int v);              // 0x471e30
};

__forceinline void Emit(LogSlot* q, const String* n, int v, LogObj* o)
{
    LogStream* s = 0;
    if ((o->f9 || o->fa || o->fb) && q->level >= o->f6c) {
        s = q->Begin(0x6a);
        if (s) {
            q->WriteStr(s, n);
            q->WriteInt(s, v);
        }
    }
    q->End(s);
}

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resourceLog;   // 0x126dec8

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    T* Get() const { return data; }
    unsigned Bytes() const { return capacity * sizeof(T); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                Free(data);
            }
            data = nd;
        } else {
            Free(data);
            data = 0;
        }
        capacity = n;
    }
};

extern AllocDesc g_resourceHeap;
struct Block { Byte bytes[32]; };
struct Entry { unsigned a, b; };
struct Context { char pad[0x54]; String name; };

namespace IO {
struct Stream {
    virtual ~Stream() throw() {}
    virtual void v1();
    virtual void v2();
    virtual void Seek(unsigned);
    virtual void v4();
    virtual void v5();
    virtual Stream& Read(void*, unsigned);
    virtual void v7();
    virtual Stream& Swap(void*, unsigned, unsigned);
    int status;
    int flags;
    Byte *base, *pos, *high;
    unsigned length;

    Stream(Byte*, unsigned, int);                             // 0x48f5c0
    void Reset();                                            // 0x471c30
    unsigned Offset() const { return pos - base; }
    unsigned Remaining() const { return length - Offset(); }
    __forceinline Byte* Take(unsigned n) {
        Byte* p = pos;
        pos += n;
        if (pos > high) high = pos;
        return p;
    }
};
Stream& operator>>(Stream&, int&);                           // 0x46d960
Stream& operator>>(Stream&, unsigned&);                      // 0x46d980
struct DynamicStream : Stream {
    unsigned capacity;
    unsigned f20;                                            // never accessed here; the frame shows the size 0x24
    DynamicStream(unsigned);                                 // 0x490070
    virtual ~DynamicStream();                                // 0x490210
};
struct Volume {
    char pad[0x4c];
    bool Open(const Path&, Context*, unsigned, Block*, int);   // 0x498970
    void AllocBlocks(int);                                   // 0x49a0d0
};
struct Resource;
struct Record;
Record* LoadRecord(bool, Stream*);                           // 0x47baf0
Record* FindRecord(Resource*, const Entry&);                 // 0x485d10
__declspec(dllimport) bool F003(Resource*, Stream*, Record* (*)(bool, Stream*),
                                Record* (*)(Resource*, const Entry&));
struct Resource {
    unsigned magic;
    int version, entries, chunkSize;
    Byte guid[16];
    int blockCount, tableBytes;
    unsigned format;
    int extraCount;
    Byte extraSignature[128];
    String name;
    Volume volume;
    int mode;
    bool ready;
    char pad105[0x13];
    Array<Block> blocks, hashes, extra;
    Array<Entry> records;
    char pad138[0x28];
    Byte signature[128];
    FileTime modified;
    bool Open(Context* ctx, const String& id, int access, int);
};

// FUNCTION: 00486050
bool Resource::Open(Context* ctx, const String& id, int access, int)
{
    ready = false;
    mode = access;
    String contextName = ctx->name;
    name = id;
    Path toc = g_resolver->Resolve(name + ".toc");
    bool opened = false;
    if (File_ExistsIgnoreSuffix(toc.s)) {
        if (!g_resourceLog) {
            CritSect_EnterAddRef();
            static LogSlot slot(0, "resource");
            g_resourceLog = &slot;
            CritSection_ReleaseRef();
        }
        {
            LogSlot* const& q = g_resourceLog;
            LogObj* o = q->obj;
            if ((o->f9 || o->fa || o->fb) && q->level >= o->f6c)
                Emit(q, &id, (int)this, o);
        }

        void* file = w_CreateFileW(toc, 0x80000000, 1, 0, 3, 0x08000000, 0);
        FileTime time;
        time.low = time.high = 0;
        GetFileTime(file, 0, 0, &time);
        modified = time;
        unsigned size = GetFileSize(file, 0);
        if (size <= 0x6400000) {
            DynamicStream s(size);
            Byte* table;
            {
            unsigned bytesRead;
            int ok = ReadFile(file, s.pos, size, &bytesRead, 0);
            if (ok == 0 || bytesRead != size) goto failure;
            Stream& stream = s;
            stream.Seek(0);
            s.status = -20;
            if (s.Remaining() < 44) goto failure;
            {
                Byte* raw = s.Take(44);
                magic = *(unsigned*)raw;
                if (magic == 0x31727273) {
                    Stream h(raw, 44, 4);
                    h.Swap(&version, 4, 4);
                    h.Swap(&entries, 4, 4);
                    h.Swap(&chunkSize, 4, 4);
                    h.Swap(guid, 16, 1);
                    h.Swap(&blockCount, 4, 4);
                    h.Swap(&tableBytes, 4, 4);
                    h.Swap(&format, 4, 4);
                } else {
                    Stream h(raw, 44, 4);
                    Stream& header = h;
                    Stream& r1 = header.Read(&version, 4);
                    r1 >> entries >> chunkSize;
                    Stream& r2 = header.Read(guid, 16);
                    r2 >> blockCount >> tableBytes >> format;
                }
            }
            if (format != 0x62737364) goto failure;
            {
                unsigned offset = s.Offset();
                if (s.length <= 128) goto failure;
                s.Seek(s.length - 128);
                unsigned digest[32];
                s.Read(digest, sizeof(digest));
                s.Reset();
                if (!Crypto_VerifySignature(s.pos, s.length - 128, (const Byte*)digest)) goto failure;
                s.Seek(offset);
            }
            if (magic != 0x73727231 && magic != 0x31727273) goto failure;
            if (blockCount > 0) {
                blocks.Resize(blockCount);
                if (s.Remaining() < blocks.Bytes()) goto failure;
                s.Read(blocks.data, blocks.Bytes());
                hashes.Resize(blockCount);
                if (s.Remaining() < hashes.Bytes()) goto failure;
                s.Read(hashes.data, hashes.Bytes());
            }
            table = new (g_resourceHeap) Byte[tableBytes];
            if (s.Remaining() < (unsigned)tableBytes) goto freeTable;
            s.Read(table, tableBytes);
            unsigned signedBytes = s.Offset();
            if (s.Remaining() < 128) goto freeTable;
            s.Read(signature, 128);
            unsigned offset = s.Offset();
            s.Reset();
            if (!Crypto_VerifySignature(s.pos, signedBytes, signature)) goto freeTable;
            if (format == 0x62737364) {
                s.Seek(offset);
                if (s.Remaining() < 128) goto freeTable;
                s.Read(extraSignature, 128);
                if (s.Remaining() < 4) goto freeTable;
                if (magic == 0x31727273)
                    s.Swap(&extraCount, 4, 4);
                else
                    s.Read(&extraCount, 4);
                extra.Resize(extraCount);
                if (s.Remaining() < extra.Bytes()) goto freeTable;
                s.Read(extra.data, extra.Bytes());
            }
            records.Resize(entries);
            Stream reader(table, tableBytes, 0);
            if (!F003(this, &reader, LoadRecord, FindRecord)) goto freeTable;
            Path data = g_resolver->Resolve(name + ".data");
            opened = volume.Open(data, ctx, access == 3 ? 0xc0000000 : 0x80000000,
                                 blocks.Get(), blockCount);
            if (opened && !access) volume.AllocBlocks(chunkSize);
            Wrap_FreeParam1(table);
            CloseHandle(file);
            goto checkOpen;
            }
        freeTable:
            Wrap_FreeParam1(table);
        failure:
            CloseHandle(file);
            ShowFatalMessageAndExit();
            return false;
        }
    checkOpen:
        ;
    }
    if (!opened && access == 3) opened = true;
    return opened;
}
}
