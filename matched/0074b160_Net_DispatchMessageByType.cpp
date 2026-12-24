// STATUS: MATCH
// DOES: [Menus] Collects the data that a menu screen asked for by number, such as match players, names or party members.
// NAME: Menu_FillRequestedData
#include <string.h>
#pragma intrinsic(memset)
struct CacheEntry { char p0[0x10]; int f10; char p14[0xc4 - 0x14]; int fc4; };
struct Cache { CacheEntry* GetOrCreate(unsigned* key); };
extern Cache g_cache;                 // 0x1953dcc
extern int g_slots[4];                // 0x153cdc0

struct Msg {
    int type;
    union {
        struct { unsigned idx; int result; } a;
        int arr[100];
        int ids[4];
    };
    int count;
};

struct Roster { char p0[0x94]; int* begin; int* end;
};
__forceinline void GetF10(const unsigned& idx, int& out) {
    out = 0;
    if (idx < 4) {
        unsigned v = *(volatile const unsigned*)&idx;
        {
            unsigned k = v;
            if (g_slots[v] != 0)
                out = g_cache.GetOrCreate(&k)->f10;
        }
    }
}
inline int GetFc4(unsigned idx) { return g_cache.GetOrCreate(&idx)->fc4; }
struct Party { void Fill(Msg* msg); };
struct Game {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual Party* GetParty();
    char p4[0x1b8 - 4];
    int f1b8;
};
extern Game* g_game;                  // 0x1277b7c

struct Session {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void v8d();
    virtual void v8e();
    virtual void v8f();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v9a();
    virtual void v9b();
    virtual void v9c();
    virtual void v9d();
    virtual void v9e();
    virtual void v9f();
    virtual void va0();
    virtual void va1();
    virtual void va2();
    virtual void va3();
    virtual void Handle(Msg* msg);
    void CopyNames(Msg* msg);
};
extern Session* g_session;            // 0x127905c

void PlayerId_Fill(Msg* msg);
void Session_BuildPlayerRoster(Msg* msg);
void Config_BuildNameList(Msg* msg);

// FUNCTION: 0074b160
void Net_DispatchMessageByType(Msg* msg)
{
    switch (msg->type) {
    case 11: {
        for (int i = 0; i < 4; i++) {
            if (g_slots[i] != 0) {
                msg->ids[i] = GetFc4(i);
            } else {
                msg->ids[i] = 0;
            }
        }
        return;
    }
    case 10:
        msg->a.result = g_game->f1b8;
        return;
    case 0:
        if (g_session != 0) {
            g_session->Handle(msg);
            PlayerId_Fill(msg);
            return;
        }
        break;
    case 3:
        if (g_session != 0) {
            g_session->CopyNames(msg);
            return;
        }
        break;
    case 6:
        Session_BuildPlayerRoster(msg);
        return;
    case 1: {
        Party* p = g_game->GetParty();
        p->Fill(msg);
        return;
    }
    case 7:
        GetF10(msg->a.idx, msg->a.result);
        break;
    case 8: {
        Roster* r = (Roster*)g_game->GetParty();
        for (int j = 0; j < 100; j++) msg->arr[j] = 0;
        msg->count = r->begin == 0 ? 0 : r->end - r->begin;
        for (int i = 0; i < msg->count; i++)
            msg->arr[i] = r->begin[i];
        break;
    }
    case 12:
        Config_BuildNameList(msg);
        return;
    }
}
