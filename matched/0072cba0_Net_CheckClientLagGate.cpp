// STATUS: MATCH
// DOES: [Network] Tells whether the match has to slow down because too many players, or this one, have a bad connection.
// NAME: Net_ShouldPauseForLag
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Key {
    bool CompareNotEqual(const Key* o);     // 0x4ca030
};
extern Key g_1942ce0;

namespace Netlib { struct DyconetClient { virtual ~DyconetClient(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad_4[0x1b0 - 4];
    bool active;                            // 0x1b0
    char pad_1b1[0xb28 - 0x1b1];
    unsigned flags;                         // 0xb28
    bool Wrap_CheckElapsedMs();             // 0x69e0c0
    bool Flag3() const { return (flags >> 3) & 1; }
};
}
using PCNetwork::GameClient;

struct Node {
    char pad_0[0xb8];
    Netlib::DyconetClient* client;          // 0xb8
    Node* next;                             // 0xbc
};
struct ClientList {
    char pad_0[0xbc];
    Node* head;                             // 0xbc
    int pad_c0;
    Node sentinel;                          // 0xc4
};
struct Session {
    ClientList* Obj_GetNestedPtrPlusD0();   // 0x641a80
};
extern Session g_193e520;
extern int g_193e588;

struct Cfg { char pad_0[0x10d]; bool multi; };
extern Cfg* g_1279074;
extern GameClient* g_193f65c;

struct Svc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69();
    virtual bool IsPaused();                // 0x1a8
};
extern Svc* g_127905c;

struct Timer { char pad_0[0x40]; double dt; double Dt() const { return dt; } };
extern Timer* g_126deec;
static double g_1943078;

__forceinline bool LagGateInner()
{
    bool r = false;
    if (g_1279074->multi) {
        float lagging = 0.0f;
        float total = 0.0f;
        ClientList* l = g_193e520.Obj_GetNestedPtrPlusD0();
        Node* n = l->head;
        while (n != &l->sentinel) {
            GameClient* gc = dynamic_cast<GameClient*>(n->client);
            n = n->next;
            if (!gc->active) {
                bool f = gc->Flag3();
                total += 1.0;
                if (f && !gc->Wrap_CheckElapsedMs())
                    lagging += 1.0;
            }
        }
        if (!(total > 2.0f))
            goto done;
        if (!((double)lagging / total > 0.25))
            goto done;
    } else {
        if (!g_193f65c || g_193f65c->Wrap_CheckElapsedMs())
            goto done;
    }
    r = true;
    if (!g_127905c || g_127905c->IsPaused()) {
        g_1943078 = 0.0;
    } else {
        double a = g_1943078;
        a += g_126deec->Dt();
        g_1943078 = a;
        if (a > 4.0)
            r = true;
        else
            r = false;
    }
done:
    return r;
}

// FUNCTION: 0072cba0
bool Net_CheckClientLagGate()
{
    if (g_1942ce0.CompareNotEqual(&g_1942ce0))
        return false;
    LockGuard lock;
    if (g_193e588 != 7)
        return false;
    return LagGateInner();
}