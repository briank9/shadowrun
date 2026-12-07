// STATUS: 60.0% original stores the vptr right after the base call and before the zeroing; ours stores it at the end
struct PauseBase {
  PauseBase();
  virtual void vf0();
  char pad[0x54];
};

struct CSRPauseMenu : PauseBase {
  int f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
  CSRPauseMenu();
  virtual void vf0();
};

// FUNCTION: 0040ff00
CSRPauseMenu::CSRPauseMenu() {
  f58 = 0;
  f5c = 0;
  f60 = 0;
  f64 = 0;
  f68 = 0;
  f6c = 0;
  f70 = 0;
  f74 = 0;
  f78 = 0;
  f7c = 0;
}
