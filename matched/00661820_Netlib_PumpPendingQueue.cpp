// STATUS: MATCH
// FILLER: BAR((char)i) (a compiler barrier in both branches) emits no code, it only steers i into ebx; not from the original.
// The __restrict pointers of the two address copies fix the order of loads and stores (byte and qword are both read before the first store).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Finds the notes for the network this machine is in, or creates them in place of the oldest, and saves changes.
// NAME: Netlib::MachineStorageFile::Update
#include <string.h>
#pragma intrinsic(memcpy)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BAR(x) if (x) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
typedef long long __time64_t;
__time64_t* w__time64(__time64_t* p);                // 0x66a3b0

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct Addr { unsigned char tag; unsigned char b[8]; };
struct Net { Addr* AcquireLocalAddress(); };         // 0x631360
extern Net g_net;                                    // 0x127a040
struct Game { char pad_0[0x1c]; unsigned slot; };
extern Game* g_game;                                 // 0x1279fd8

struct StateBlock { int d; };
struct Sub { StateBlock block; char pad[0x450 - 4]; char flag; char pad2[7]; };
struct Slot { Sub subs[3]; char active; char pad[0xd68 - 0xd09]; };
extern Slot g_slots[4];                              // 0x10f9220

struct Entry {
    Addr addr;               // 0x00
    char pad_9[3];
    int n;                   // 0x0c
    void* data;              // 0x10
    int f14;
    unsigned __int64 time;   // 0x18
    bool Equals(Addr* a);    // 0x660d60
};

struct Queue {
    bool b0;
    bool opened;             // 0x01
    bool dirty;              // 0x02
    char pad_3[9];
    int idx;                 // 0x0c
    Entry* cur;              // 0x10
    unsigned count;          // 0x14
    Entry entries[3];        // 0x18
    void Read(StateBlock* sb);          // 0x661430
    void Write(StateBlock* sb);         // 0x661600
    void Reopen();                      // 0x661350
    void Release(Entry* e);             // 0x660fd0
    void Pump();
    __forceinline bool Ready(unsigned s) { return s < 4 && g_slots[s].active && !g_slots[s].subs[idx].flag; }
    __forceinline StateBlock* Block(unsigned s) { return &g_slots[s].subs[idx].block; }
};

// FUNCTION: 00661820
void Queue::Pump()
{
    if (!opened) {
        unsigned s = g_game->slot;
        if (s < 4 && g_slots[s].active) {
            Sub& sub = g_slots[s].subs[idx];
            if (!sub.flag) {
                Addr a; { const Addr* __restrict p = g_net.AcquireLocalAddress(); a = *p; }
                Read(&sub.block);
                cur = 0; Entry* best = 0; unsigned i = 0;
                for (; i < count; i++) {
                    Entry* e = &entries[i];
                    if (!best || e->time < best->time) best = e;
                    if (e->Equals(&a)) { cur = e; break; }
                }
                BAR((char)i) // FILLER: see the header
                if (cur == 0) {
                    if (count == 3) {
                        cur = best;
                        Release(best);
                    } else {
                        cur = &entries[count++];
                        cur->data = 0;
                        cur->n = 0;
                    }
                    { Entry* __restrict c = cur; c->addr = a; }
                    cur->time = *w__time64((__time64_t*)&a);
                    dirty = true;
                }
                opened = true;
            }
        }
        if (!opened) return;
    }
    if (g_game->slot >= 4) {
        Reopen();
    } else if (dirty) {
        hkBool done = false; unsigned off = 0; unsigned k = 0;
        do {
            if (done) break;
            if (!(k * sizeof(Slot) < sizeof(g_slots))) { done = true; continue; }
            if ((*(Slot*)((char*)g_slots + off)).active) {
                Sub& sub = (*(Slot*)((char*)g_slots + off)).subs[idx];
                if (!sub.flag) {
                    Write(&sub.block);
                    dirty = false;
                }
            }
            k++; off += sizeof(Slot);
        } while (true);
    }
}
