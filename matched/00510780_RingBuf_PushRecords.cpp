// STATUS: MATCH
// DOES: [Effects] Adds the corners of a new decal to its kind; the oldest decal is overwritten when the store is full.
// NAME: Adept::DecalSet::AddVertices
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Lock {
    _CRITICAL_SECTION* cs;
    Lock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct Rec {
    float f[9];
    int i24;
    float f28, f2c;
    Rec& operator=(const Rec& o) {
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4];
        f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8];
        i24 = o.i24; f28 = o.f28; f2c = o.f2c;
        return *this;
    }
};

struct RecVec {
    int alloc;
    Rec* first;
    Rec* last;
    int size() const { return first == 0 ? 0 : last - first; }
    Rec& operator[](int i) const { return first[i]; }
};

struct RingBuf {
    char pad_0[0xe0];
    Rec* recs;          // +0xe0
    char pad_e4[4];
    int cap;            // +0xe8
    char pad_ec[4];
    int serial;         // +0xf0
    char pad_f4[0x100 - 0xf4];
    int head;           // +0x100
    int* ids;           // +0x104
    char pad_108[4];
    _CRITICAL_SECTION cs; // +0x10c
    void InitSlot(int slot) throw();   // 0x510540
    void PushRecords(const RecVec& v, int unused);
};

// FUNCTION: 00510780
void RingBuf::PushRecords(const RecVec& v, int unused) {
    Lock lock(&cs);
    int n = v.size();
    for (int i = 0; i < n; i++) {
        int slot = head;
        int id = ids[slot];
        if (id != 0) {
            do {
                InitSlot(slot);
                slot = (slot + 1) % cap;
                if (ids[slot] != id) break;
            } while (slot != head);
        }
        recs[head] = v[i];
        ids[head] = serial;
        head = (head + 1) % cap;
    }
    if (++serial == 0) serial = 1;
}
