// STATUS: MATCH
// DOES: [Map] Removes a drawn thing from the map cell named Hell.
// NAME: Adept::Hell::RemoveChild
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Mesh {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19();
  virtual void SetModeA(int a);                           // 0x68
  virtual void SetModeB();                                // 0x6c
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
  virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual void Refresh(int a, int b);                     // 0xdc
  char pad_4[0x7c - 4];
  int mode;
};

struct Target {
  char pad_0[0xc];
  Mesh* mesh;
  unsigned ownerHandle;
};

struct HandleList {
  char data[0x10];
  void RemoveMatching(Target*);
};

namespace Adept {
struct Hell {
  char pad_0[0xe0];
  HandleList list;
  _CRITICAL_SECTION cs;
  void vf0F(Target* t);
};

// FUNCTION: 00526910
void Hell::vf0F(Target* t) {
  t->mesh->Refresh(t->mesh->mode, 0);
  EnterCriticalSection(&cs);
  list.RemoveMatching(t);
  t->ownerHandle = 0;
  LeaveCriticalSection(&cs);
}
}
