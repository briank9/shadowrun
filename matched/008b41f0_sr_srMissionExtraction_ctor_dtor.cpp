// STATUS: MATCH
namespace sr {
struct Part {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Release();
};
struct Mission {
  virtual ~Mission();
  char pad[0x27c];
};
struct srMissionExtraction : Mission {
  Part* parts[3];
  virtual ~srMissionExtraction();
};

// FUNCTION: 008b41f0 ??1srMissionExtraction@sr@@UAE@XZ
srMissionExtraction::~srMissionExtraction() {
  parts[0]->Release();
  parts[1]->Release();
  parts[2]->Release();
}
}
