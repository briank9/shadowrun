// STATUS: MATCH
// DOES: [Network] Creates a new session as its host.
// NAME: GameSession::Create
struct Field10 { unsigned short data[5]; };
struct Field18 { unsigned short data[9]; };
struct Source {
  char pad[0x44];
  Field10 first;
  Field18 second;
};
struct Obj {
  bool active;
  char pad01[0x5f];
  char name[64];
  Field10 first;
  Field18 second;

  void Reset();
  void Init(int, int, int, int, int, bool);
  void CopyStateAndInit(int, int, int, int, int, const Source&);
};

// FUNCTION: 00636800
void Obj::CopyStateAndInit(int a, int b, int c, int d, int e, const Source& source) {
  if (active)
    Reset();
  name[0] = 0;
  first = source.first;
  second = source.second;
  Init(a, b, c, d, e, true);
}
