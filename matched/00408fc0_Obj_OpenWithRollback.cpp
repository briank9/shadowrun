// STATUS: MATCH
// DOES: [Menus] Starts the menu system; when one step fails, everything done so far is taken back.
// NAME: CXuiModule::Init
#pragma intrinsic(memset)
#include <string.h>
struct Params { int size; int a; int b; };
int __stdcall Ext_Create(void** out);
int __stdcall Ext_Begin(Params* p);
int __stdcall Ext_Close(void* h);

struct Obj {
  virtual void v00();
  virtual void Rollback();
  virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
  virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual int Step1();
  virtual void v2c();
  virtual int Step2();
  int pad4[2];
  void* handle;
  int opened;
  int useExt;
  int OpenWithRollback(Params* p);
};

// FUNCTION: 00408fc0
int Obj::OpenWithRollback(Params* p) {
  if (useExt) {
    void** ph = &handle;
    if (*ph == 0) {
      int hr = Ext_Create(ph);
      if (hr < 0) return hr;
    }
    Params s;
    if (!p) {
      memset(&s, 0, sizeof(s));
      s.size = sizeof(s);
      p = &s;
    }
    int hr = Ext_Begin(p);
    if (hr < 0) {
      Ext_Close(*ph);
      *ph = 0;
      return hr;
    }
  }
  opened = 1;
  int hr = Step1();
  if (hr < 0) {
    Rollback();
    return hr;
  }
  hr = Step2();
  if (hr < 0) {
    Rollback();
    return hr;
  }
  return 0;
}
