// STATUS: MATCH
// DOES: [Weapons] Starts to change to a given weapon; the artifact is dropped for this.
// NAME: sr::Biped::SelectWeapon
// sr::Biped::vf9D
struct Item {
  char pad_0[0x2b8];
  double time;                                     // +0x2b8
  char pad_2c0[0x428 - 0x2c0];
  bool ready;                                      // +0x428
  void Activate(int k);                            // 0x88ce00
};
struct Hnd { unsigned h; Item* Get(); };           // 0x71eb40
struct Hnd2 { unsigned h; Item* Get(); };          // 0x71eac0
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                             // 0x0126deec

namespace sr {
struct Biped {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
  virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
  virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019(); virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
  virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
  virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
  virtual void v048(); virtual void v049(); virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055();
  virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059(); virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063();
  virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069(); virtual void v070(); virtual void v071();
  virtual void v072(); virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079();
  virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087();
  virtual void v088(); virtual void v089(); virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095();
  virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
  virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
  virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
  virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146();
  virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151();
  virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158();
  virtual void OnSwitch(Item* it);                 // slot 0x9f (0x27c)

  char pad_4[0x833 - 4];
  unsigned char prev;                              // +0x833
  unsigned char cur;                               // +0x834
  unsigned char back;                              // +0x835
  char pad_836[2];
  Hnd items[4];                                    // +0x838
  char pad_848;
  bool busy;                                       // +0x849
  char pad_84a[0x984 - 0x84a];
  float ratio;                                     // +0x984
  char pad_988[0xf90 - 0x988];
  Hnd2 timer;                                      // +0xf90

  bool CanSwitch();                                // 0x7afa30
  bool CanLeave(unsigned char s);                            // 0x9403f0
  void Fallback();                                 // 0x943700
  void vf9D(unsigned char s, bool force);
};

// FUNCTION: 00943b90
void Biped::vf9D(unsigned char s, bool force)
{
  if (!force && ratio > 0.05000000074505806) return;
  if (s > 4 && s != 6) return;
  if (s != 7 && s != 6) {
    if (s >= 4) return;
    if (items[s].Get() == 0) return;
  }
  unsigned char c = cur;
  if (s == c) return;
  if (s == prev && c == 7) return;
  Item* t = timer.Get();
  if (t) t->time = g_clock->now;
  if (cur == 7) back = prev; else back = cur;
  bool ok = CanSwitch();
  if (ok && cur != 7 && CanLeave(cur)) {
    Item* it = items[cur].Get();
    if (it && it->ready) {
      prev = cur;
      back = 7;
      cur = s;
      it->Activate(0);
      OnSwitch(it);
      return;
    }
  }
  unsigned char p = prev;
  cur = s;
  if (p < 4) {
    Hnd* h = &items[p];
    if (h) {
      Item* it = h->Get();
      if (it) {
        it->Activate(0);
        if (ok && it->ready) {
          if (back == prev) back = 7;
          OnSwitch(it);
        }
        return;
      }
    }
  }
  if (!busy) Fallback();
}
}
