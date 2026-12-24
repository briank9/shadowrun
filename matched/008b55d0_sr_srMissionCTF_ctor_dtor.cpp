// STATUS: MATCH
// DOES: [Map] Destroys the data of a map for the capture the flag mode.
// NAME: sr::srMissionCTF::~srMissionCTF
namespace sr {
struct Part {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void Release();
};
struct Base {
  virtual ~Base();
  char pad[0x244];
};
struct srMissionCTF : Base {
  Part* parts[2];
  virtual ~srMissionCTF();
};

// FUNCTION: 008b55d0 ??1srMissionCTF@sr@@UAE@XZ
srMissionCTF::~srMissionCTF() {
  parts[0]->Release();
  parts[1]->Release();
}
}
