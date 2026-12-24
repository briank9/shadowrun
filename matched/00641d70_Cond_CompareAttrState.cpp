// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] The host checks whether a machine may add, change or remove a player.
// NAME: Netlib::DyconetConnection::AuthorizeUserTransaction
// FILLER: U(p) makes no code; it only raises the use count of p so that ebx and ebp hold the two key addresses as in the original
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct SessRec { int x; };
struct Key18 { bool CompareSessionRecords(const SessRec& r) const; };
struct Key98 { bool CompareField44(const void* o) const; };
struct Id { int v; };
inline bool operator==(const Id& a, const Id& o) { if (a.v != o.v) return false; return true; }
struct KeyD8 { int x; };
struct R { char pad0[0x98]; Key98 k98; char pad1[0xdc - 0x99]; Id id; };
struct F { char pad0[0xa8]; int fa8; };
struct Mgr {
    R& GetByKey(const Key18& k);
    bool Contains(const KeyD8& k);
    F* FindValueOrZero(const KeyD8& k);
};
struct Holder { char pad[8]; Mgr* mgr; Mgr* GetMgr() const { return mgr; } };
struct CA8 { char pad[0xe4]; SessRec rec; };
struct PA { char pad0[0x18]; Key18 k18; char pad1[0xd0 - 0x19]; int fd0; char pad2[4]; KeyD8 kd8; char pad3[0x170 - 0xdc]; };
struct PB0 { char pad0[0x44]; };
struct PB : PB0, Id {};
struct P : PA, PB {};

struct Cond {
    char pad0[0xca8];
    CA8* m_ca8;
    char pad1[0xe28 - 0xcac];
    Holder* m_holder;
    Mgr* GetMgr() const { return m_holder->mgr; }
    bool Compare(P* p);
};

// FUNCTION: 00641d70
bool Cond::Compare(P* p)
{
    Mgr* m = m_holder->mgr; CA8* c = m_ca8; R& r = m->GetByKey(p->k18);
    U(p) // FILLER: puts the two key addresses in ebx and ebp
    bool has = GetMgr()->Contains(p->kd8);
    if (p->fd0 == 0) {
        if (!has) {
            const PB* b = p;
            return r.id == *b;
        }
    } else if (has) {
        bool res = p->k18.CompareSessionRecords(c->rec);
        if (!res) {
            F* f = GetMgr()->FindValueOrZero(p->kd8);
            res = r.k98.CompareField44(&f->fa8);
        }
        return res;
    }
    return false;
}
