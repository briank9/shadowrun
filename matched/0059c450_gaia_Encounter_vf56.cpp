// STATUS: MATCH
// DOES: [AI] Counts the number at offset 0xb0 up when the argument is true, else down but not below zero; virtual function 86 of gaia::AI and 11 more classes.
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
