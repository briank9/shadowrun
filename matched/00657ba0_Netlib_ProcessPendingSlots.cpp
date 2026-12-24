// STATUS: 94.2% (468 vs 468 B; insn 93.6%, 10 rows) g_netSvc read into a local before the cur >= count test (svc load then sits before the entry math, as in the original); left: cur read into ebp at the compare where the original loads eax and copies it to ebp after the g_netSvc load, plus one extra mov ecx,esi before the Finish tail jump
// DOES: [Network] Handles the next pending slot of the session: waits for a running request, skips entries of other services, otherwise asks for the needed buffer size, allocates it and starts the request; ends the session step on success or failure.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct NetSvc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int GetId();
};
extern NetSvc* g_netSvc;

int __stdcall Ordinal_5320(__int64 a, int c, unsigned* size, void* buf, int ov);
void* w_memset(void* p, int v, unsigned n);

#pragma pack(push, 4)
struct Entry {
    char pad_0[0x18];
    unsigned flags;
    __int64 h;
    int id;
    char pad_28[0xc4 - 0x28];
    bool IsId(int i) const { return id == i; }
    bool HasFlag() const { return (flags | 0x10) != 0; }
    bool Match(int i) const { bool m = id == i; bool v = (flags | 0x10) != 0; return m && v; }
};

#pragma pack(pop)
struct Pair2 { bool a, b; };
struct AsyncOp {
    volatile bool pending;
    bool IsPending() const { bool p = pending; return p; }
    bool IsComplete();
    int Get();
    void Reset();
};

inline bool Both(bool a, bool b) { return a && b; }

struct Session {
    char pad_0[0xa8];
    int handle;
    char pad_ac[0xb4 - 0xac];
    Entry* entries;
    char pad_b8[4];
    void* buf;
    int state;
    unsigned count;
    unsigned cur;
    AsyncOp op;

    int GetOv() { return op.Get(); }
    __forceinline void Complete(bool ok) { op.Reset(); if (ok) Done(); else Fail(); }
    unsigned Cur() const { return cur; }
    bool AtEnd(unsigned i) const { return i >= count; }
    static Entry* Add(Entry* b, unsigned i) { return b + i; }
    void Next(unsigned i) { cur = i + 1; }
    bool Step();
    void Fail();
    bool Done();
    bool Finish();
    bool ProcessPendingSlots();
};

__forceinline bool Session::Step() {
    if (buf != 0) {
        Allocator* al = g_allocator;
        al->Free(buf, MemTag(0x7f));
        buf = 0;
    }
    unsigned size = 0;
    int r = Ordinal_5320(entries[cur].h, handle, &size, 0, 0);
    if (size != 0 && r == 0x7a) {
        Allocator* al = g_allocator;
        buf = al->Alloc(size, MemTag(0x7f));
        if (buf != 0) {
            w_memset(buf, 0, size);
            if (buf == 0)
                return true;
            r = Ordinal_5320(entries[cur].h, handle, &size, buf, GetOv());
            if (r == 0) { op.Reset(); Done(); return true; }
            if (r == 0x3e5)
                return true;
            op.Reset();
        }
    }
    Fail();
    return false;
}
// FUNCTION: 00657ba0
bool Session::ProcessPendingSlots()
{
    if (state != 2) {
        Fail();
        return false;
    }
    if (op.IsPending()) {
        if (!op.IsComplete())
            return true;
        op.Reset();
        return Done();
    }
    NetSvc* svc = g_netSvc;
    if (cur >= count)
        return Finish();
    unsigned idx = cur;
    Entry& e1 = entries[idx]; Entry& e2 = entries[idx];
    Pair2 pr = { e1.id == svc->GetId(), (e2.flags | 0x10) != 0 }; if (!pr.a || !pr.b) {
        Next(idx);
        return true;
    }
    {
    return Step();
    }
}
