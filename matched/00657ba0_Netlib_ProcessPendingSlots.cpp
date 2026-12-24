// STATUS: 31.6% register allocation differs: original keeps &op in ebx, idx in ebp and 0 in edi (xor edi,edi), ours uses immediates; the sete/setne+two tests pair is produced by a local struct {bool a,b;} (see matched/scratch/big_1925_d2_structform.cpp, 21% due to shifts)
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

int __stdcall Ordinal_5320(int a, int b, int c, unsigned* size, void* buf, int ov);
void* w_memset(void* p, int v, unsigned n);

struct Entry {
    char pad_0[0x18];
    unsigned flags;
    int a;
    int b;
    int id;
    char pad_28[0xc4 - 0x28];
};

struct AsyncOp {
    volatile char pending;
    bool IsPending() const { return pending != 0; }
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

    void Fail();
    bool Done();
    bool Finish();
    bool ProcessPendingSlots();
};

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
    unsigned idx = cur; AsyncOp* pop = &op;
    if (idx >= count)
        return Finish();
    Entry* e = &entries[idx];
    int id = g_netSvc->GetId();
    bool m = e->id == id; bool v = (e->flags | 0x10) != 0; if (!m || !v) {
        cur = idx + 1;
        return true;
    }
    {
    if (buf != 0) {
        Allocator* al = g_allocator;
        al->Free(buf, MemTag(0x7f));
        buf = 0;
    }
    unsigned size = 0;
    int r = Ordinal_5320(entries[cur].a, entries[cur].b, handle, &size, 0, 0);
    if (size != 0 && r == 0x7a) {
        Allocator* al = g_allocator;
        buf = al->Alloc(size, MemTag(0x7f));
        if (buf != 0) {
            w_memset(buf, 0, size);
            if (buf == 0)
                return true;
            r = Ordinal_5320(entries[cur].a, entries[cur].b, handle, &size, buf, op.Get());
            if (r == 0) {
                op.Reset();
                Done();
                return true;
            }
            if (r == 0x3e5)
                return true;
            op.Reset();
        }
    }
    Fail();
    return false;
    }
}




