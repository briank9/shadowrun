// STATUS: MATCH
// DOES: [Game logic] Mission script action that switches another trigger on or off.
// NAME: gaia::Action_Trigger::Execute
// gaia::Action_Trigger::vf32: if the base step is not done, sets the target's active state to field_58
// (target "active" = flag at +0x30 or a non-empty pointer vector at +0x78), marks done.
namespace gaia {

struct PtrVec {
  int alloc;
  void** _Myfirst;
  void** _Mylast;
  void** _Myend;
  unsigned int size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
};

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void SetActive(bool on);
  char pad_4[0x2c];
  bool flag30;          // 0x30
  char pad_31[0x47];
  PtrVec list;          // 0x78
  bool IsActive() const { return flag30 || list.size() != 0; }
};

struct Action_Migrate {
  bool vf32();
  Target* Obj_CheckStateAndDispatch();
  char pad_0[0x50];
  bool field_50;        // 0x50
};

struct Action_Trigger : Action_Migrate {
  char pad_51[0x7];
  bool field_58;        // 0x58
  bool vf32();
};

// FUNCTION: 005abc30
bool Action_Trigger::vf32() {
  if (Action_Migrate::vf32())
    return true;
  Target* t = Obj_CheckStateAndDispatch();
  if (field_58 && !t->IsActive()) {
    t->SetActive(field_58);
  } else if (!field_58 && t->IsActive()) {
    t->SetActive(false);
  }
  field_50 = true;
  return true;
}
}
