// STATUS: MATCH
// DOES: [Economy] Takes a tech away from a player and his character.
// NAME: Player_RemoveTech
struct Options {
  char pad_0[0x10d];
  bool enabled;
};
extern Options* g_options;

struct Map { bool CheckKeyPresent(int key); };
struct Handle {
  unsigned value;
  Map* Resolve();
};

struct Obj {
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
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void Update();
  char pad_4[0x11c - 4];
  Handle handle;
  char pad_120[0x2f0 - 0x120];
  bool* flags;
  void ClearFlagAndUpdate(int key);
};

// FUNCTION: 0077ed70
void Obj::ClearFlagAndUpdate(int key) {
  flags[key - 10] = false;
  if (g_options->enabled) {
    Map* map = handle.Resolve();
    if (map) map->CheckKeyPresent(key);
  }
  Update();
}
