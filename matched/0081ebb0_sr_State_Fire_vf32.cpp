// STATUS: MATCH
// DOES: [AI] Per-frame update of a shooting AI character: sweeps its aim across the target and fires in bursts with pauses between them.
// NAME: sr::State_Fire::Update
struct Vec3 { float x, y, z; };

struct Cfg { char pad_0[0x30]; float range; };   // +0x30
struct Sub {
  char pad_0[0x16f];
  char busy;                                     // +0x16f
  char pad_170[0x1d8 - 0x170];
  int level;                                     // +0x1d8
  char pad_1dc[0x270 - 0x1dc];
  int ready;                                     // +0x270
};
struct Unit {
  char pad_0[0x16c];
  unsigned short id;                             // +0x16c
  char pad_16e[0x460 - 0x16e];
  float dist;                                    // +0x460
  bool Flag443();                                // 0x5ce760
};
struct Bot {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009();
  virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
  virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029();
  virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049();
  virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059();
  virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069();
  virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079();
  virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089();
  virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099();
  virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  virtual void v120(); virtual void v121();
  virtual void Face(Vec3* v);                    // +0x1e8
  virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
  virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148();
  virtual Unit* GetTarget(int k);                // +0x254
  virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156();
  virtual bool CanFire();                        // +0x274
  char pad_8[0x28];
  double time;                                   // +0x30
  char pad_38[0x1d8 - 0x38];
  Sub* sub;                                      // +0x1d8
  bool CheckDist(Vec3* v);                       // 0x5c0020
};

struct Hnd {
  unsigned h;
  Bot* Get();                                    // 0x598870
};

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
struct State_Fire : gaia::State_nullLower {
  char pad_2c[0x40 - 0x2c];
  unsigned short targetId;                       // +0x40
  char pad_42[0x54 - 0x42];
  int mode;                                      // +0x54
  char stopOnDone;                               // +0x58
  char pad_59[7];
  double fireTime;                               // +0x60
  double stopTime;                               // +0x68
  char pad_70[0x108 - 0x70];
  float rangeScale;                              // +0x108
  Cfg* GetCfg();                                 // 0x81d0a0
  void Progress(int k);                          // 0x81da80
  void A();                                      // 0x81d190
  void Finish();                                 // 0x81e8b0
  void C();                                      // 0x81d280
  void D();                                      // 0x81d380
  bool vf32();
};

// FUNCTION: 0081ebb0
bool State_Fire::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Cfg* cfg = GetCfg();
  Bot* bot = self.Get();
  Unit* tgt = bot->GetTarget(1);
  if (!tgt || tgt->id != targetId) return true;
  Sub* sub = bot->sub;
  Vec3 v;
  if (bot->CheckDist(&v)) {
    bot->Face(&v);
    if (stopOnDone) Progress(0);
    return true;
  }
  if (stopOnDone) {
    if (bot->time > stopTime
        || (!tgt->Flag443() && tgt->dist < rangeScale * cfg->range)
        || bot->sub->busy
        || sub->level > 2
        || sub->ready == 0
        || !bot->CanFire())
      Progress(0);
  }
  if (bot->time > fireTime && sub->level <= 2 && bot->CanFire()) {
    switch (mode) {
    case 0:
      A();
      Finish();
      return true;
    case 2:
    case 3:
      D();
      A();
      Finish();
      return true;
    case 1:
      C();
      break;
    }
  }
  Finish();
  return true;
}
}
