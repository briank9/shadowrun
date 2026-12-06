// STATUS: 5% first draft, EH frame and string calls only; the body is not yet in the original order
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Str {
  int p;
  void AssignCStr(const char* s);
  ~Str();
};

struct ParamErrorBase {
  char pad_0[0x4];
  ~ParamErrorBase();
};

struct Res {
  char pad_0[0x148];
  void* field_148;
  void* field_14c;
  void LoadLocaleStrings();
};

extern char DAT_00f43158[];
extern char DAT_00f1b758[];
extern int DAT_01268cf8;
extern int* DAT_011e86d8;
extern int DAT_01106d90;
extern void* ExceptionList;

int Mem_IsRegistered(int);
char Global_IsNotSet();
void Tls_IsEntryRegistered(int);
void Mem_FreeOrRelease(void*, int*);

// FUNCTION: 00710580
void Res::LoadLocaleStrings() {
  Str s0;
  s0.AssignCStr(DAT_00f43158);
  field_148 = 0;
  while (Global_IsNotSet() == 0) {
    Tls_IsEntryRegistered(0x3f800000);
  }
  s0.AssignCStr(DAT_00f1b758);
}
