// STATUS: MATCH
// DOES: [Menus] Creates the object that runs the menu system.
// NAME: CXuiModule::CXuiModule
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(void* p);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* p);

extern int CXuiModule_vftable[];

struct CXuiModule {
  void* vftable;
  int f04;
  int f08;
  int f0c;
  int f10;
  int f14;
  int f18;
  int pad_1c;
  long long freq_20;
  long long counter_28;
  int f30;
  int f34;
  CXuiModule* ctor_dtor();
};

// FUNCTION: 00412530
CXuiModule* CXuiModule::ctor_dtor()
{
  long long* pf = &freq_20;
  vftable = CXuiModule_vftable;
  QueryPerformanceFrequency(pf);
  QueryPerformanceCounter(pf + 1);
  f08 = 0;
  f0c = 0;
  f10 = 0;
  f18 = 0;
  f30 = 0;
  f34 = 0;
  f14 = 1;
  return this;
}
