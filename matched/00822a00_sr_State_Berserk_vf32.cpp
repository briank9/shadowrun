// STATUS: MATCH
// DOES: [AI] Berserk state update of a bot: sets its scale back to 1 when asked, then faces the point its senses report; if they report nothing it faces its goal, or else the position of its current target.
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& a, const Vec3& b);            // 0x5ea290
};
inline const Vec3& MaxV() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
inline void* operator new(unsigned, void* p) { return p; }
struct Ang { float x, y, z; void From(const void* p); };   // 0x598270
struct VPos { Vec3* Get(); };                     // 0x598ba0
struct Tgt { VPos* Pos(void* buf); };             // 0x5bd860
struct Sense {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Check(float t);                    // +0xc
  virtual void v4();
  virtual char* Found();                          // +0x14
};
struct Sub { char pad_0[0xc4]; Vec3 pos; void SetScale(float f); };   // 0x5f4af0
struct Bot {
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
  virtual void v100();
  virtual void v101();
  virtual void v102();
  virtual void v103();
  virtual void v104();
  virtual void v105();
  virtual void v106();
  virtual void v107();
  virtual void v108();
  virtual void v109();
  virtual void v110();
  virtual void v111();
  virtual void v112();
  virtual void v113();
  virtual void v114();
  virtual void v115();
  virtual void v116();
  virtual void v117();
  virtual void v118();
  virtual void v119();
  virtual void v120();
  virtual void v121();
  virtual void Face(Vec3* v);
  virtual void v123();
  virtual void v124();
  virtual void v125();
  virtual void v126();
  virtual void v127();
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual void v132();
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual Tgt* GetTarget(int k);
  char pad_4[0x180 - 4];
  Sense* sense;                                  // +0x180
  char pad_184[0x1d8 - 0x184];
  Sub* sub;                                      // +0x1d8
  char pad_1dc[0x454 - 0x1dc];
  Vec3 goal;                                     // +0x454
};
struct Hnd { unsigned h; Bot* Get(); };           // 0x598870
namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd self;                                      // +0x20
  char pad_24[4];
  char active;                                   // +0x28
  bool vf32();                                   // 0x5b7db0
};
}
namespace sr {
struct State_Berserk : gaia::State_nullLower {
  char pad_2c[0x45 - 0x2c];
  char f45;
  char pad_46;
  char f47;
  char f48;
  bool vf32();
  __forceinline void Run();
};
// FUNCTION: 00822a00
bool State_Berserk::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Run();
  return true;
}
__forceinline void State_Berserk::Run()
{
  Bot* bot = self.Get();
  if (!f47 && f45) bot->sub->SetScale(1.0f);
  Tgt* tgt = bot->GetTarget(1);
  if (bot->sense->Check(2.0f)) {
    char* p = bot->sense->Found();
    if (!p) return;
    Ang a; a.From(p + 0x38c);
    Vec3 v(a.x, a.y, a.z);
    bot->Face(&v);
    return;
  }
  const Vec3& m = MaxV();
  const Vec3& g = bot->goal;
  if ((g.x != m.x || g.y != m.y || g.z != m.z) && f48) {
    Vec3 dir;
    bot->Face(new (&dir) Vec3(bot->sub->pos, g));
    return;
  }
  if (!f47 && tgt) {
    Vec3 buf;
    Vec3* q = tgt->Pos(&buf)->Get();
    bot->Face(q);
  }
}
}
