// STATUS: MATCH
// DOES: [AI] Picks the bot nearest to the artifact, up to 20 metres away, to fetch it.
// NAME: sr::teame_ctfAttack::PickArtifactFetcher
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);   // 0x5cd700

struct Body { char pad[0x24]; Vec3 pos; };
struct Ctrl { char pad[0x178]; int id_178; };
struct Ent { Ent* Resolve(); };   // 0x845060
struct Actor {
  virtual void v000();
  virtual void v001();
  virtual void v002();
  virtual void v003();
  virtual void v004();
  virtual void v005();
  virtual void v006();
  virtual void v007();
  virtual void v008();
  virtual void v009();
  virtual void v00a();
  virtual void v00b();
  virtual void v00c();
  virtual void v00d();
  virtual void v00e();
  virtual void v00f();
  virtual void v010();
  virtual void v011();
  virtual void v012();
  virtual void v013();
  virtual void v014();
  virtual void v015();
  virtual void v016();
  virtual void v017();
  virtual void v018();
  virtual void v019();
  virtual void v01a();
  virtual void v01b();
  virtual void v01c();
  virtual void v01d();
  virtual void v01e();
  virtual void v01f();
  virtual void v020();
  virtual void v021();
  virtual void v022();
  virtual void v023();
  virtual void v024();
  virtual void v025();
  virtual void v026();
  virtual void v027();
  virtual void v028();
  virtual void v029();
  virtual void v02a();
  virtual void v02b();
  virtual void v02c();
  virtual void v02d();
  virtual void v02e();
  virtual void v02f();
  virtual void v030();
  virtual void v031();
  virtual void v032();
  virtual void v033();
  virtual void v034();
  virtual void v035();
  virtual void v036();
  virtual void v037();
  virtual void v038();
  virtual void v039();
  virtual void v03a();
  virtual void v03b();
  virtual void v03c();
  virtual void v03d();
  virtual void v03e();
  virtual void v03f();
  virtual void v040();
  virtual void v041();
  virtual void v042();
  virtual void v043();
  virtual void v044();
  virtual void v045();
  virtual void v046();
  virtual void v047();
  virtual void v048();
  virtual void v049();
  virtual void v04a();
  virtual void v04b();
  virtual void v04c();
  virtual void v04d();
  virtual void v04e();
  virtual void SetTarget(Actor* a);
  virtual void v050();
  virtual void v051();
  virtual void v052();
  virtual void v053();
  virtual void v054();
  virtual void v055();
  virtual void v056();
  virtual void v057();
  virtual void v058();
  virtual void v059();
  virtual void v05a();
  virtual void v05b();
  virtual void v05c();
  virtual void v05d();
  virtual void v05e();
  virtual void v05f();
  virtual void v060();
  virtual void v061();
  virtual void v062();
  virtual void v063();
  virtual void v064();
  virtual void v065();
  virtual void v066();
  virtual void v067();
  virtual void v068();
  virtual void v069();
  virtual void v06a();
  virtual void v06b();
  virtual void v06c();
  virtual void v06d();
  virtual void v06e();
  virtual void v06f();
  virtual void v070();
  virtual void v071();
  virtual void v072();
  virtual Body* GetBody();
  virtual void v074();
  virtual void v075();
  virtual void v076();
  virtual void v077();
  virtual void v078();
  virtual void v079();
  virtual void v07a();
  virtual void v07b();
  virtual void v07c();
  virtual void v07d();
  virtual void v07e();
  virtual void v07f();
  virtual void v080();
  virtual void v081();
  virtual void v082();
  virtual void v083();
  virtual void Get210(int* out);
  virtual void v085();
  virtual void v086();
  virtual void v087();
  virtual void v088();
  virtual void v089();
  virtual void v08a();
  virtual void v08b();
  virtual void v08c();
  virtual void v08d();
  virtual void v08e();
  virtual void v08f();
  virtual void v090();
  virtual void v091();
  virtual void v092();
  virtual void v093();
  virtual void v094();
  virtual void v095();
  virtual void v096();
  virtual void v097();
  virtual void v098();
  virtual void v099();
  virtual void v09a();
  virtual void v09b();
  virtual void v09c();
  virtual void v09d();
  virtual void v09e();
  virtual void v09f();
  virtual Ent* GetEnt();
  char pad_4[0x1d4];
  Ctrl* ctrl_1d8;
  int Count_EntriesNotMatching(int v);          // 0x845eb0
  void Selector_SetIfChanged(Actor* a, int v);  // 0x845580
  bool Getter_GetFlagAt340();                   // 0x7700b0
};
struct Game {
  virtual void v000();
  virtual void v001();
  virtual void v002();
  virtual void v003();
  virtual void v004();
  virtual void v005();
  virtual void v006();
  virtual void v007();
  virtual void v008();
  virtual void v009();
  virtual void v00a();
  virtual void v00b();
  virtual void v00c();
  virtual void v00d();
  virtual void v00e();
  virtual void v00f();
  virtual void v010();
  virtual void v011();
  virtual void v012();
  virtual void v013();
  virtual void v014();
  virtual void v015();
  virtual void v016();
  virtual void v017();
  virtual void v018();
  virtual void v019();
  virtual void v01a();
  virtual void v01b();
  virtual void v01c();
  virtual void v01d();
  virtual void v01e();
  virtual void v01f();
  virtual void v020();
  virtual void v021();
  virtual void v022();
  virtual void v023();
  virtual void v024();
  virtual void v025();
  virtual void v026();
  virtual void v027();
  virtual void v028();
  virtual void v029();
  virtual void v02a();
  virtual void v02b();
  virtual void v02c();
  virtual void v02d();
  virtual void v02e();
  virtual void v02f();
  virtual void v030();
  virtual void v031();
  virtual void v032();
  virtual void v033();
  virtual void v034();
  virtual void v035();
  virtual void v036();
  virtual void v037();
  virtual void v038();
  virtual void v039();
  virtual void v03a();
  virtual void v03b();
  virtual void v03c();
  virtual void v03d();
  virtual void v03e();
  virtual void v03f();
  virtual void v040();
  virtual void v041();
  virtual void v042();
  virtual void v043();
  virtual void v044();
  virtual void v045();
  virtual void v046();
  virtual void v047();
  virtual void v048();
  virtual void v049();
  virtual void v04a();
  virtual void v04b();
  virtual void v04c();
  virtual void v04d();
  virtual void v04e();
  virtual void v04f();
  virtual void v050();
  virtual void v051();
  virtual void v052();
  virtual void v053();
  virtual void v054();
  virtual void v055();
  virtual void v056();
  virtual void v057();
  virtual void v058();
  virtual void v059();
  virtual void v05a();
  virtual void v05b();
  virtual void v05c();
  virtual void v05d();
  virtual void v05e();
  virtual void v05f();
  virtual void v060();
  virtual void v061();
  virtual void v062();
  virtual void v063();
  virtual void v064();
  virtual void v065();
  virtual void v066();
  virtual void v067();
  virtual void v068();
  virtual void v069();
  virtual void v06a();
  virtual void v06b();
  virtual void v06c();
  virtual void v06d();
  virtual void v06e();
  virtual void v06f();
  virtual void v070();
  virtual void v071();
  virtual void v072();
  virtual void v073();
  virtual void v074();
  virtual void v075();
  virtual void v076();
  virtual void v077();
  virtual void v078();
  virtual void v079();
  virtual void v07a();
  virtual void v07b();
  virtual void v07c();
  virtual void v07d();
  virtual void v07e();
  virtual void v07f();
  virtual void v080();
  virtual void v081();
  virtual void v082();
  virtual void v083();
  virtual void v084();
  virtual void v085();
  virtual void v086();
  virtual void v087();
  virtual void v088();
  virtual void v089();
  virtual void v08a();
  virtual void v08b();
  virtual void v08c();
  virtual void v08d();
  virtual void v08e();
  virtual void v08f();
  virtual void v090();
  virtual void v091();
  virtual void v092();
  virtual void v093();
  virtual void v094();
  virtual void v095();
  virtual void v096();
  virtual void v097();
  virtual bool IsPaused();
};
extern Game* g_game;

struct AIMap { bool PositionInfoInit(int a, int b, int c, int d); };   // 0x595b40
struct MapHolder { AIMap* map; };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

struct ActorVec {
  int al;
  Actor** first; Actor** last; Actor** end_;
  ActorVec() : first(0), last(0), end_(0) {}
  ~ActorVec() { if (first) Mem_FreeOrRelease(first, DAT_011e86d8); }
};
struct List { Actor* GetNthValidEntry(int n); };   // 0x480a20
struct Owner {
  char pad_0[0x8c];
  List list_8c;
  void Collect(ActorVec* out);   // 0x8448d0
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AIBrain {
  char pad_0[0x40];
  unsigned hOwner_40;
  char pad_44[0x94];
  int target_d8;
  char pad_dc[0x24];
  double lastPick_100;
  char pad_108[0xc];
  Vec3 pos_114;
  void PickNearestTarget();
};

// FUNCTION: 00852cf0
void AIBrain::PickNearestTarget() {
  Owner* own = ResolveH(&g_HandleTable[hOwner_40 & 0xffff], hOwner_40);
  if (g_game->IsPaused()) return;
  if (target_d8 != -1) return;
  double now = g_clock->now;
  double dt = now - lastPick_100;
  if (dt < 0.5) return;
  lastPick_100 = now;
  Actor* self = own->list_8c.GetNthValidEntry(0);
  own->list_8c.GetNthValidEntry(1);
  if (self->Count_EntriesNotMatching(1) == 0) return;
  float best = 20.0f;
  Actor* bestA = 0;
  ActorVec v;
  own->Collect(&v);
  Actor** end = v.last;
  Actor** it = v.first;
  if (it != end) {
  const Vec3* tp = &pos_114;
  do {
    Actor* a = *it;
    int id = a->ctrl_1d8->id_178;
    int tmp;
    a->Get210(&tmp);
    Vec3 p(a->GetBody()->pos);
    AIMap* map = g_world->maps->map;
    float d = Dist_WeightedSquared(&p, tp);
    if (map->PositionInfoInit((int)&p, (int)tp, id, 0))
      d = d / 1.5;
    if (!a->Getter_GetFlagAt340())
      d = d * 3.0;
    if (d >= 0.0f && d < best) {
      best = d;
      bestA = a;
    }
    ++it;
  } while (it != end);
  if (bestA) {
    if (bestA->GetEnt()->Resolve() != (Ent*)self)
      self->SetTarget(bestA);
    self->Selector_SetIfChanged(bestA, 0);
  }
  }
}
