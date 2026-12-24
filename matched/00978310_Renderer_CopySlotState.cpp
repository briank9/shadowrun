// STATUS: MATCH
// DOES: [Player] Brings the achievement counters and the profile in line and checks for new achievements.
// NAME: sr::PlayerAchievements::SyncWithProfile
// NOTE: the two "if (r) barrier; else barrier;" pairs have identical arms: they emit no code, they only keep r as a separate
// NOTE: value in both paths (the original, link-time compiled, kept the lea and the +0x910 base conversion apart).
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Entry {
    char pad_0[0x450];
    bool b450;                                   // +0x450
    char pad_451[0x458 - 0x451];
    bool active;                                 // +0x458
    char pad_459[0xd68 - 0x459];
};
struct NetGlobal {
    char pad_0[0x910];
    Entry entries[8];                            // +0x910
};
extern NetGlobal g_net;                          // 0x10f91c0

struct Pre { char pad_0[0x910]; };
struct Prof { char pad_0[0x450]; bool b450; char pad_451[0x458 - 0x451]; };
struct Rec : Pre, Prof {};
extern Rec g_recs[8];                            // 0x10f91c0 (same object as g_net)

struct Player {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool IsLocal();                      // +0x4c
    char pad_4[0x100 - 4];
    int slot;                                    // +0x100
};

struct Players { void Check(int* out); };        // 0x8c9140
extern Players* g_players;                       // 0x1959e8c

struct Cfg { char pad_0[0x1c]; unsigned mode; };
extern Cfg* g_cfg;                               // 0x1279fd8
extern int g_enabled;                            // 0x1106ab8

void __stdcall Net_SerializeStateBitstream(Entry* e);   // 0x9781c0

struct Renderer {
    char pad_0[0xc];
    short cur[0x2c];                             // +0xc
    char pad_64[0x8a - 0x64];
    short saved[0x2c];                           // +0x8a
    char pad_e2[0x120 - 0xe2];
    Player* player;                              // +0x120
    char pad_124[0x38c - 0x124];
    bool b38c;                                   // +0x38c
    bool b38d;                                   // +0x38d
    void ParseProfile(Prof* e);                 // 0x976990
    void ShiftWords(int n);                      // 0x976690
    void CheckBait();                            // 0x9774a0
    void CopySlotState();
};

// FUNCTION: 00978310
void Renderer::CopySlotState()
{
    if (g_enabled == 0) return;
    if (!player->IsLocal()) return;
    if (!b38d) {
        for (int i = 0; i < 0x2c; i++) cur[i] = saved[i];
        if (g_cfg->mode < 4) {
            int s = player->slot;
            bool active = g_net.entries[s].active;
            Rec* r = active ? &g_recs[s] : &g_recs[s];
            if (active) {
                if (r) _ReadWriteBarrier(); else _ReadWriteBarrier();
                Prof* e = (Prof*)((char*)r + 0x910);
                if (!e->b450) ParseProfile(e);
            } else {
                if (r) _ReadWriteBarrier(); else _ReadWriteBarrier();
            }
        }
    }
    if (b38c) {
        if (b38d && g_net.entries[player->slot].active) {
            int slot = player->slot;
            int n;
            g_players->Check(&n);
            ShiftWords(n);
            Net_SerializeStateBitstream(&g_net.entries[slot]);
            CheckBait();
            return;
        }
        CheckBait();
        b38d = false;
    }
}
