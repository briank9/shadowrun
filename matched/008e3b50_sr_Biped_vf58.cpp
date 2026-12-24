// STATUS: MATCH
// DOES: [Objects] Per-frame update of the life of an object: life time, time until removal, health for the sound and effects when dead.
// NAME: sr::Object::UpdateLife
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);

struct ObfFloat {
  unsigned v;
  unsigned char enc;
  char pad_5[7];
  unsigned k1;
  int k2;
  unsigned key;
  float Get() {
    if (enc != 0) {
      unsigned out;
      Ordinal_5020(k1, k2, &out);
      return *(float*)&out;
    }
    unsigned r = (~v & key) | (~key & v);
    return *(float*)&r;
  }
};

struct AudioObj { void SetRtpcIfEnabled(const wchar_t* name, float value, unsigned long t); };  // 0x4da2a0
extern AudioObj* g_audio;
struct Clock { char pad[0x40]; double dt; };
extern Clock* g_clock;
struct GameCfg { char pad[0x10d]; char b10d; };
extern GameCfg* g_cfg;

struct Stats { char pad[0xa4]; float minHealth; };
struct UpdateArg { char pad[8]; Stats* stats; };


namespace sr {
struct Biped;
}
bool __stdcall Query_IsSpecialTypeFlag(sr::Biped* b);   // 0x71f370
namespace sr {
struct Biped {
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
  virtual void Die();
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
  virtual void SetDt(float dt);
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
  virtual void SetFlag341(int v);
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
  virtual void Update20c();
  virtual float GetEssence();
  virtual float GetEssenceMax();
  char pad_4[0xa4];
  float timer_a8;
  char pad_ac[0x284 - 0xac];
  ObfFloat health_284;
  ObfFloat healthMax_29c;
  char pad_2b4[0x340 - 0x2b4];
  unsigned char b340;
  unsigned char b341;
  void Entity_vf2C(UpdateArg* a);           // 0x610ae0
  void Physics_CollectBodyPairs(UpdateArg* a);  // 0x8e3010
  void Timer_DecayEntries(float dt);        // 0x8e25d0
  void Ai_IssueOrderEvent(Stats* s);        // 0x8dfb90
  void vf58(UpdateArg* a);
};

// FUNCTION: 008e3b50
void Biped::vf58(UpdateArg* a) {
  Entity_vf2C(a);
  double dd = (float)g_clock->dt;
  float dt = (float)dd;
  SetDt(dt);
  if (g_cfg->b10d != 0 || !Query_IsSpecialTypeFlag(this)) {
    if (b340 != 0) {
      timer_a8 = timer_a8 - dt;
      if (timer_a8 < 0.0f) {
        b340 = 0;
        Die();
      }
    } else if (b341 != 0) {
      timer_a8 = timer_a8 - dt;
      if (timer_a8 < 0.0f) {
        b341 = 0;
        SetFlag341(0);
      }
    }
  }
  Physics_CollectBodyPairs(a);
  AudioObj* au = g_audio;
  Stats* st = a->stats;
  if (au) {
    float r = 0.0f;
    float mx = healthMax_29c.Get();
    if (mx - st->minHealth > 0.0) {
      float cur = health_284.Get();
      r = (cur - st->minHealth) / (mx - st->minHealth);
      if (r < 0.0f) r = 0.0f;
      else if (r > 1.0f) r = 1.0f;
    }
    au->SetRtpcIfEnabled(L"health", r, (unsigned long)this);
    float em = GetEssenceMax();
    float e = 0.0f;
    if (em != 0.0f) e = GetEssence() / em;
    au->SetRtpcIfEnabled(L"essence", e, (unsigned long)this);
  }
  Update20c();
  Timer_DecayEntries(dt);
  Ai_IssueOrderEvent(st);
}
}
