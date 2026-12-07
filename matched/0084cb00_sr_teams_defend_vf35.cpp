// STATUS: 76.7% null path: original passes the still-live param (mov [esp+4],eax); ours propagates p==0 as an immediate 0 store
// FUNCTION: 0084cb00
namespace gaia { struct State_Migrate { void vf35(int p); }; }

namespace sr {
struct teams_defend {
  char pad_0[0x40];
  unsigned field_40;
  void vf35(int p);
};
}

void sr::teams_defend::vf35(int p) {
  if (p != 0) {
    field_40 = *(unsigned*)(p + 4);
    ((gaia::State_Migrate*)this)->vf35(p);
    return;
  }
  field_40 = 0;
  ((gaia::State_Migrate*)this)->vf35(p);
}
