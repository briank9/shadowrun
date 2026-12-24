// STATUS: MATCH
// DOES: [Network] Carries out a world change: gives a player his character at a place and direction.
// NAME: sr::PlayerBindBipedChange::Apply
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Mat43 {
  float m[12];
  __forceinline void Set(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    float x = pos.x;
    float y = pos.y;
    float z = pos.z;
    m[9] = x;
    m[10] = y;
    m[11] = z;
  }
};

struct LogCfg { char pad[9]; char a, b, c; char padC[0x60]; int level; };
struct LogSlot {
    LogCfg* cfg;
    int level;
    int pad;
    LogSlot(int, const char*);    // 0x473140
    bool EnabledExternal() const; // 0x43e760
    __forceinline bool Enabled() const {
        return (cfg->a || cfg->b || cfg->c) && level >= cfg->level;
    }
    __forceinline bool EnabledFirst() const {
        if (!(cfg->a || cfg->b || cfg->c)) return false;
        int lv = cfg->level;
        if (level < lv) return false;
        return true;
    }
};
void LogLock();                    // 0x471d60
void LogUnlock();                  // 0x471d80
void Log_PrintFormatted(LogSlot*, const char*, ...); // 0x472900

#define GET_LOG() \
    static LogSlot* cache; \
    LogSlot* log = cache; \
    if (!log) { \
        LogLock(); \
        log = cache; \
        if (!log) { \
            static LogSlot channel(0, "stateofworldapply"); \
            log = &channel; \
            cache = log; \
        } \
        LogUnlock(); \
    }

struct PlayerId {
    virtual void Format();
    char name[0x44];
    unsigned lo, hi;
    const char* GetName() {
        if (!name[0]) Format();
        return name;
    }
};
struct Biped {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24();
  virtual void SetTransform(const Mat43&, int);
};
struct BipedHandle { unsigned h; Biped* Get(); }; // 0x71ea70
struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a();
  virtual void Bind(Biped*, unsigned char);
  virtual void Unbind(Biped*);
    char pad04[0x11c - 4];
    BipedHandle bound;
};
struct Players { Player* Find(const PlayerId&); }; // 0x4ec640
extern Players* g_players;
struct ObjectRef {
    unsigned h;
    ObjectRef() : h(0) {}
    Biped* Lookup(unsigned short); // 0x48e550
};
struct Manager { void Update(Biped*); }; // 0x4f1940
extern Manager* g_manager;

namespace sr {
struct PlayerBindBipedChange {
    char pad[0x10];
    PlayerId player;
    unsigned short biped;
    bool bind;
    unsigned char option;
    Vec3 position;
    Quat rotation;
    void vf04();
};

// FUNCTION: 00949240
void PlayerBindBipedChange::vf04()
{
    {
        GET_LOG();
        if (log->EnabledFirst())
            Log_PrintFormatted(log, "PlayerBindBipedChange - Apply: %s biped:%d bind:%d", player.GetName(), biped, bind);
    }

    Player* p = g_players->Find(player);
    ObjectRef ref;
    __declspec(align(16)) Biped* body = ref.Lookup(biped);
    if (bind) {
        Biped* old = p->bound.Get();
        if (!body) {
            GET_LOG();
            if (log->Enabled())
                Log_PrintFormatted(log, "PlayerBindBipedChange - Apply - ERROR: Requesting player bind to NULL biped");
            return;
        }
        if (old == body) {
            GET_LOG();
            if (log->Enabled())
                Log_PrintFormatted(log, "PlayerBindBipedChange - Apply - ERROR: Duplicate player bind to biped");
            return;
        }
        if (old) {
            GET_LOG();
            if (log->EnabledExternal())
                Log_PrintFormatted(log, "PlayerBindBipedChange - Apply - ERROR: Player is already bound to another entity");
            return;
        }
        p->Bind(body, option);
        Mat43 transform;
        transform.Set(rotation, position);
        body->SetTransform(transform, 0);
        g_manager->Update(body);
    } else {
        Biped* old = p ? p->bound.Get() : 0;
        if (!old) {
            GET_LOG();
            if (log->Enabled())
                Log_PrintFormatted(log, "PlayerBindBipedChange - Apply - ERROR: Player has no biped bindings");
            return;
        }
        if (old != body) {
            GET_LOG();
            if (log->Enabled())
                Log_PrintFormatted(log, "PlayerBindBipedChange - Apply - ERROR: Biped isnt bound to player");
            return;
        }
        p->Unbind(body);
    }
}
}
