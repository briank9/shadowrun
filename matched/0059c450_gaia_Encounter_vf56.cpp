// STATUS: MATCH
// gaia::Encounter::vf56(flag): if flag call A, else call B (stdcall-style, ret 4).
void __cdecl Encounter_CallA_5c6500();
void __cdecl Encounter_CallB_5c6510();

struct Encounter {
  void vf56(unsigned char flag);
};

// FUNCTION: 0059c450
void Encounter::vf56(unsigned char flag) {
  if (flag != 0) {
    Encounter_CallA_5c6500();
  } else {
    Encounter_CallB_5c6510();
  }
}
