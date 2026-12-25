// STATUS: MATCH
// DOES: [AI] Gives the bot behaviour to an AI and sets the mark at offset 0xaf of that AI.
struct State_Migrate {
  void vf35(int param_2);
};

struct State_Melee : State_Migrate {
  void vf35(int param_2);
};

// FUNCTION: 0081a0d0
void State_Melee::vf35(int param_2) {
  State_Migrate::vf35(param_2);
  *(char*)(param_2 + 0xaf) = 1;
}
