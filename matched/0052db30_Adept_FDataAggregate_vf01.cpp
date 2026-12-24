// STATUS: MATCH
// DOES: [Audio] Loads a list of sound banks with their names.
// NAME: Adept::FDataAggregate::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Read(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct ClassInfo;
extern ClassInfo* g_classA;
extern ClassInfo* g_classB;

struct WString {
    char* s;
    WString() : s(0) {}
    WString(const WString& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WString() {
        if (s != 0) {
            if (InterlockedDecrement((long*)(s - 4)) == 0)
                Free(s - 4);
        }
    }
};

struct Ver {
    int v;
    Ver* Init(int* p, ClassInfo* c);
};

Archive* Stream_ReadWString(Archive* ar, WString* s);

namespace Adept {
struct FData;
FData* Serial_CreateObjectFromClass(Archive* ar, SerialCtx* ctx, int n, ClassInfo* c);

struct Entry {
    WString name;
    FData* data;
};
Entry MakeEntry(WString name, FData* d);

struct EntryVec {
    int al;
    Entry* first;
    Entry* last;
    Entry* end;
    void reserve(unsigned int n);
    void push_back(const Entry& e);
};

struct FDataAggregate {
    virtual void vf00();
    virtual void vf01(Archive* ar, int* p, SerialCtx* ctx);
    void Base(Archive* ar, Ver* v, SerialCtx* ctx);
    int pad_4[2];
    EntryVec entries; // 0x0c
};

// FUNCTION: 0052db30
void FDataAggregate::vf01(Archive* ar, int* p, SerialCtx* ctx)
{
    {
        Ver v;
        Base(ar, v.Init(p, g_classA), ctx);
    }
    if (ctx->version <= 0) {
        int n;
        ar->Read(&n, 4);
        entries.reserve(n);
        for (int i = 0; i < n; i++) {
            WString name;
            Stream_ReadWString(ar, &name);
            entries.push_back(MakeEntry(name, Serial_CreateObjectFromClass(ar, ctx, 4, g_classB)));
        }
    }
}
}
