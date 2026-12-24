// STATUS: MATCH
// DOES: [AI] Lets the running behaviours of an AI prepare a step.
// NAME: gaia::AI::PrepareStates
namespace gaia {
struct Member {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void Reset(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39();
  virtual int Type();
};
struct Encounter {
  char pad[0xec];
  Member *first, *second;
  char padf4[12];
  Member** begin;
  Member** end;
  void vf6F();
};

// FUNCTION: 005c8840
void Encounter::vf6F() {
  for (Member** it = begin; it != end; ++it) {
    Member* m = *it;
    if (m->Type() == 3)
      m->Reset();
  }
  if (first)
    first->Reset();
  if (second)
    second->Reset();
}
}
