// STATUS: MATCH
// DOES: [Player] Brings a player back into the match: removes the old character, creates a new one and puts it at a start place.
// NAME: sr::ObjectManager::RespawnPlayer
struct LogObj {
    char pad[9];
    char f9, fa, fb;
    char pad_c[0x60];
    int threshold;
    int Minimum() const { return threshold; }
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);
    bool Enabled() const;
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->Minimum();
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define GET_WORLD_LOG() \
    static LogSlot* slot; \
    LogSlot* log = slot; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(0, "stateofworldencode"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  bool IsInvalid() const {
    const double invalid = (double)3.402823466e+38f;
    return x == invalid && y == invalid && z == invalid;
  }
};
struct __declspec(align(16)) Pose {
  float basis[9];
  Vec3 position;
  void SetFromEulerAngles(const Vec3&); // 0x4f11a0
};
struct Bounds {
  int group, index, data[3];
  Vec3 position;
  Bounds(); // 0x5e6e40
  Bounds& operator=(const Bounds&); // 0x5e6eb0
};
struct Finder { Bounds FindNearest(const Vec3&); }; // 0x5db110
struct Motion {
  char pad[0xf8];
  Vec3* fallback;
  bool Search(const Vec3&, int, Bounds*, int, int); // 0x594c20
  Finder* GetFinder(int, int); // 0x595210
};
struct World {
  char pad[0x3c0];
  Motion** motion;
  Motion** Motions() const { return motion; }
  Motion* GetMotion() const { return *Motions(); }
};
extern World* g_world; // 0x1279d80
struct Tree { bool IsAncestorOf(void*); }; // 0x488ca0
extern void* g_bipedType; // 0x19579e8
struct Link { void* Resolve(); }; // 0x6fd750
struct Entity {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void Release(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void SetPose(const Pose&, bool); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void SetPlayer(void*); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72(); virtual void v73(); virtual void v74(); virtual int GetKind();
  int id;
  Tree* tree;
  char pad_c[0x1c - 0xc];
  Link link;
  bool Check(void*); // 0x8dc7e0
  __forceinline bool CanRemove() { return tree->IsAncestorOf(g_bipedType) && Check(link.Resolve()); }
};
struct Handle { unsigned id; Entity* Get(); }; // 0x4dbf00
struct Player {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual Entity* CreateBiped(int); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual bool HasFlag(); virtual void SetFlag(bool);
  char pad4[0x11c - 4];
  Handle biped;
  char pad120[8];
  int identifier;
  char pad12c[0x24c - 0x12c];
  bool disabled;
  float countdown;
};
struct GameType {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual bool Check(int); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void Notify(Player*); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void GetSpawn(int*, int, Vec3&, Vec3&, int);
  char pad4[0x30-4];
  float delay;
};
extern GameType* g_gameType; // 0x127905c
extern float g_resetTime; // 0xf4a150, 999.0f
struct Network { char pad[0x6c]; bool pending; void Send(); }; // 0x71f1a0
extern Network* g_network; // 0x1277b7c
extern int g_networkState; // 0x193e588
void LockNetwork(); // 0x631550
void UnlockNetwork(); // 0x631560

struct Change {
  static void* operator new(unsigned); // 0x71e4a0
  static void operator delete(void*);
};
struct FlagChange : Change {
  char data[0x68];
  FlagChange(Player*, bool); // 0x949b30
};
struct PlayerBindBipedChange : Change {
  char data[0x80];
  PlayerBindBipedChange(Player*, Entity*, bool, int); // 0x94c5e0
};
struct PlayerChange : Change {
  char data[0x60];
  PlayerChange(Player*); // 0x94b240
};
namespace sr {
struct ObjectManager {
  char pad[0x10d];
  bool active;
  bool IsOn() const { return active; }
  void QueueApply(Change*); // 0x7249d0
  Entity* RespawnPlayer(Player*, const Vec3&, const Vec3&, bool, int);
};
extern ObjectManager* g_manager; // 0x1279074

// FUNCTION: 00724b90
Entity* ObjectManager::RespawnPlayer(Player* player, const Vec3& position, const Vec3& angles, bool force, int flags) {
  GameType* game = g_gameType;
  if (!IsOn() || player->disabled) return 0;
  if (player->HasFlag()) {
    player->SetFlag(false);
    g_manager->QueueApply(new FlagChange(player, false));
  }

  Entity* old = player->biped.Get();
  if (!force) {
    if (old && old->CanRemove() && (double)player->countdown == (double)g_resetTime) {
      player->countdown = game->delay;
      if (!g_gameType->Check(0)) old->Release();
      game->Notify(player);
    }
    if (!(player->countdown <= 0.0f)) return 0;
    if (old && old->CanRemove()) old->Release();
  }
  player->countdown = g_resetTime;

  LockNetwork();
  bool idle = g_networkState == 0;
  UnlockNetwork();
  if (idle && g_network->pending && !force) {
    g_network->Send();
    return 0;
  }

  Entity* body = player->CreateBiped(0);
  body->SetPlayer(&player->identifier);
  Vec3 pos = position;
  Vec3 orientation = angles;
  if (pos.IsInvalid()) {
    GameType* rules = game;
    rules->GetSpawn(&player->identifier, body->GetKind(), pos, orientation, 0);
  } else {
    Motion* motion = g_world->GetMotion();
    int kind = body->GetKind();
    Bounds hit;
    if (!motion->Search(position, kind, &hit, 1, 0))
      hit = motion->GetFinder(0, kind)->FindNearest(position);
    if (hit.index == -1) pos = *motion->fallback;
    else pos = hit.position;
  }
  Pose pose;
  pose.SetFromEulerAngles(orientation);
  pose.position = pos;
  body->SetPose(pose, false);

  ObjectManager* manager = g_manager;
  if (old) old->Release();
  GET_WORLD_LOG();
  if (log->EnabledInline())
    Log_PrintFormatted(log, "PlayerBindBipedChange - ObjectManager::RespawnPlayer - add new");
  manager->QueueApply(new PlayerBindBipedChange(player, body, true, flags));
  manager->QueueApply(new PlayerChange(player));
  return body;
}
}
