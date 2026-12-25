// STATUS: MATCH
// DOES: [Network] Reads or writes the effects of all nine kinds of magic of a character; when reading it also carries them out.
#include <intrin.h>
typedef unsigned char Byte;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x,y,z;
    Vec3& operator=(const Vec3& b) {
        x = b.x; y = b.y; z = b.z;
        return *this;
    }
};
struct Row {
    bool enabled;
    Byte actions, flags;
    bool moved, option;
    Vec3 first, second;
    unsigned changed;
    Row() {
        actions = 0; flags = 0; moved = false; option = false;
        enabled = false; changed = 0;
    }
    __forceinline void Merge(const Row* sp) { const Row& source = *sp;
        changed |= J_(actions) ^ source.actions;
        changed |= flags ^ source.flags;
        actions |= source.actions;
        flags |= source.flags;
        if (source.moved && !J_(moved)) {
            changed = 1;
            moved = true;
            second = source.second;
            first = source.first;
        }
        if (source.actions & 4)
            option = source.option;
    }
};
struct Rows;
struct Iter { int pad; Rows **cur, **end; };
struct List { void Init(Iter*); };                        // 0x87e4d0
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Receiver {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h)
    virtual void v32();
    virtual void Flag1(int); virtual void Flag2(int); virtual void Flag4(int);
    virtual void Flag8(int); V4(i)
    virtual void Enable(); virtual void Disable(); virtual void v43();
    virtual void v44(); virtual void Flag16(); virtual void v46(); virtual void v47();
    virtual void Moved(Vec3*, Vec3*);
    V4(j) V4(k)
    virtual void Action1(); virtual void Action2(); virtual void Action4(bool);
    char pad4[0xc0 - 4];
    List list;
    void Update(Vec3*, Vec3*);                          // 0x87e7d0
    void Finish(int, int);                              // 0x87d8a0
};
#undef V4
struct Registry { Receiver* Find(int); };                // 0x7d5fb0
int Quant(float, float, float, int, bool);                // 0x4888e0
float Expand(int, float, float, int, bool);               // 0x488470
struct Stream {
    int pad0, mode;
    void ReadBool(bool*); void WriteBool(bool*);
    void ReadByte(Byte*, int); void WriteByte(Byte*, int);
    void ReadBits(int*, int); void WriteBits(int*, int);
    void Bit(bool* b) { if (mode == 2) ReadBool(b); else WriteBool(b); }
    void Bits(Byte* b, int n) { if (mode == 2) ReadByte(J_(b), n); else WriteByte(b, n); }
    void Bits(int* b, int n) { if (mode == 2) ReadBits(b, J_(n)); else WriteBits(b, J_(n)); }
};
struct Config { char pad[0x10d]; bool multi; };
extern Config* g_config;
struct Client { char pad[0x50]; int slot, spare, index; };
struct Peer { char pad[0x64]; int index; };
struct Rows {
    char pad0[0x27c];
    Row own[9];
    Row clients[32][9];
    bool dirty[32][9];
    Registry* Lookup();                                // 0x982780
    void Class_BuildDebugInfoRows(Stream*, Client*, Peer*, bool);
};

// FUNCTION: 009837b0
void Rows::Class_BuildDebugInfoRows(Stream* stream, Client* client, Peer* volatile peer, bool skip)
{
    Row temp;
    Config* config = g_config;
    Registry* registry = Lookup();
    bool present = false;
    int x = 0, y = 0, z = 0, u = 0, v = 0, w = 0;
    for (int i = 0; i < 9; ++i) {
        int index = client ? J_(client)->index : peer->index;
        bool d = dirty[index][i]; _ReadWriteBarrier();
        if (d) {
            Row* row;
            if (stream->mode == 3) {
                row = config->multi ? &clients[client->slot][i] : &own[i];
                present = row->changed != 0;
                if (row->moved) {
                    x = Quant(row->second.x, -1200.0f, 1200.0f, 18, true);
                    y = Quant(row->second.y, -1200.0f, 1200.0f, 18, true);
                    z = Quant(row->second.z, -1200.0f, 1200.0f, 18, true);
                    u = Quant(row->first.x, -1200.0f, 1200.0f, 18, true);
                    v = Quant(row->first.y, -1200.0f, 1200.0f, 18, true);
                    w = Quant(row->first.z, -1200.0f, 1200.0f, 18, true);
                }
            } else {
                row = &temp;
            }
            stream->Bit(&present);
            if (present) {
            stream->Bits(&row->actions, 3);
            stream->Bit(&row->enabled);
            stream->Bits(&row->flags, 5);
            stream->Bit(&row->moved);
            if (row->actions & 4) stream->Bit(&row->option);
            if (row->moved) {
                stream->Bits(&x, 18);
                stream->Bits(&y, 18);
                stream->Bits(&z, 18);
                stream->Bits(&u, 18);
                stream->Bits(&v, 18);
                stream->Bits(&w, 18);
            }
            if (stream->mode != 2) continue;
            if (skip) continue;
            Receiver* obj = registry->Find(i);
            if (!obj) continue;
            if (row->moved) {
                row->second.x = Expand(x, -1200.0f, 1200.0f, 18, true);
                row->second.y = Expand(y, -1200.0f, 1200.0f, 18, true);
                row->second.z = Expand(z, -1200.0f, 1200.0f, 18, true);
                row->first.x = Expand(u, -1200.0f, 1200.0f, 18, true);
                row->first.y = Expand(v, -1200.0f, 1200.0f, 18, true);
                row->first.z = Expand(w, -1200.0f, 1200.0f, 18, true);
            }
            if (config->multi) {
                Iter it;
                obj->list.Init(&it);
                while (it.cur != it.end) {
                    Rows* other = J_(*it.cur++);
                    if (other == this) continue;
                    for (int j = 0; j < 32; ++j)
                        other->clients[j][i].Merge(row);
                }
            }
            if (row->actions & 1) obj->Action1();
            if (row->actions & 2) obj->Action2();
            if (row->actions & 4) obj->Action4(row->option);
            if (row->flags & 1) obj->Flag1(1);
            if (row->flags & 2) obj->Flag2(1);
            if (row->flags & 4) obj->Flag4(1);
            if (row->flags & 8) obj->Flag8(1);
            if (row->flags & 16) obj->Flag16();
            if (row->enabled) obj->Enable();
            else obj->Disable();
            if (row->moved) {
                Vec3* s = &row->second; Vec3* f = &row->first;
                obj->Update(s, f);
                obj->Moved(s, f);
                obj->Finish(0, 0);
            }
            }
        }
    }
}
