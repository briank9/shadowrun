// STATUS: MATCH
struct GameDataPipe {
  int field_04;
  bool field_08;
  GameDataPipe();
  virtual void vf00();
};

// FUNCTION: 0066a6d0
GameDataPipe::GameDataPipe() {
  field_04 = 0;
  field_08 = false;
}
