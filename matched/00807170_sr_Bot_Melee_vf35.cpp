// STATUS: MATCH
struct State_Migrate {
  void vf35(int param_2);
};

struct State_Melee : State_Migrate {
  void vf35(int param_2);
};

// FUNCTION: 00807170
void State_Melee::vf35(int param_2) {
  State_Migrate::vf35(param_2);
  *(char*)(param_2 + 0xaf) = 1;
}
