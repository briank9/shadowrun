// STATUS: MATCH
// DOES: [Game modes] Returns the address of a global variable (0x1277b08); virtual function 59 of Adept::GameType and 2 more classes.
extern int g_DAT_01277b08;
struct GameType {
  int* vf3B();
};

// FUNCTION: 004e6ed0
int* GameType::vf3B() {
  return &g_DAT_01277b08;
}
