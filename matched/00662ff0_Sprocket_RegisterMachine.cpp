// STATUS: 16.0% register-path and new-slot branch shapes are close; original has an object-with-destructor EH frame (push -1 / push handler, no ebp frame, state writes around the sprocket string copy) which is not reproduced; try/catch gives the wrong frame (8.7%)

struct Lock {
  void Enter();
  void Leave();
};
Lock* GetSprocketLock();

struct Str {
  void CopyLowerAssign(int n, const char* s);
};

struct LogInner {
  char pad_0[0x20c];
  int field_20c;
};

struct LogObj {
  char pad_0[4];
  LogInner* field_4;
  int field_8;
};

extern char DAT_0153ef74;
extern char DAT_0153ef64;
extern unsigned int DAT_0153ef80;
extern void* DAT_0153ef84;
extern void* DAT_0153ef70;

void __stdcall Table_FindMatchingEntry(int* out, int key);
void Log_FormatMessage(void* obj, const char* fmt, ...);

struct Sprocket {
  void RegisterMachine(int param_1, unsigned int* param_2);
};

// FUNCTION: 00662ff0
void Sprocket::RegisterMachine(int param_1, unsigned int* param_2) {
  unsigned int* in = (unsigned int*)this;
  int idx = param_1;
  Table_FindMatchingEntry(&param_1, idx);
  if (param_1 == (int)0x80000000) {
    unsigned int n = in[0];
    if (n < 0x20) {
      *((unsigned char*)(in + n * 0x14 + 0x23)) = 0;
      in[n * 0x14 + 0x33] = *(unsigned int*)((char*)param_2 + 0);
      in[n * 0x14 + 0x34] = *(unsigned int*)((char*)param_2 + 4);
      in[n * 0x14 + 0x35] = *(unsigned int*)((char*)param_2 + 8);
      unsigned int* dst = in + in[0] * 0x10 + 0x2a2;
      for (int i = 0x10; i != 0; i = i - 1) {
        *dst = *param_2;
        param_2 = param_2 + 1;
        dst = dst + 1;
      }
      in[in[0] + 1] = 1;
      in[0] = in[0] + 1;
    } else {
      char* obj = (char*)DAT_0153ef84;
      if (DAT_0153ef84 == 0) {
        GetSprocketLock()->Enter();
        if (DAT_0153ef84 == 0) {
          if ((DAT_0153ef80 & 1) == 0) {
            DAT_0153ef80 = DAT_0153ef80 | 1;
            Str* s = (Str*)&DAT_0153ef64;
            s->CopyLowerAssign(2, "sprocket");
          }
          DAT_0153ef84 = &DAT_0153ef74;
        }
        obj = (char*)DAT_0153ef84;
        GetSprocketLock()->Leave();
      }
      if (((LogObj*)obj)->field_4->field_20c <= ((LogObj*)obj)->field_8) {
        Log_FormatMessage(obj, "unable to register machine, too many machines registered");
      }
    }
  } else {
    unsigned int* table = in + param_1 * 0x10 + 0x2a2;
    unsigned int* a = param_2;
    unsigned int* b = table;
    int r;
    for (;;) {
      unsigned char ca = (unsigned char)*a;
      if (ca != (unsigned char)*b) {
        r = (ca < (unsigned char)*b) ? -1 : 1;
        break;
      }
      if (ca == 0) { r = 0; break; }
      unsigned char cb = *((unsigned char*)a + 1);
      if (cb != *((unsigned char*)b + 1)) {
        r = (cb < *((unsigned char*)b + 1)) ? -1 : 1;
        break;
      }
      a = a + 1;
      b = b + 1;
      if (cb == 0) { r = 0; break; }
    }
    if (r != 0) {
      char* obj = (char*)DAT_0153ef70;
      if (DAT_0153ef70 == 0) {
        GetSprocketLock()->Enter();
        if (DAT_0153ef70 == 0) {
          if ((DAT_0153ef80 & 2) == 0) {
            DAT_0153ef80 = DAT_0153ef80 | 2;
            Str* s = (Str*)&DAT_0153ef64;
            s->CopyLowerAssign(2, "sprocket");
          }
          DAT_0153ef70 = &DAT_0153ef64;
        }
        obj = (char*)DAT_0153ef70;
        GetSprocketLock()->Leave();
      }
      if (((LogObj*)obj)->field_4->field_20c <= ((LogObj*)obj)->field_8) {
        Log_FormatMessage(obj, "replacing machine moniker for index %u [was %s] with %s", param_1, table, param_2);
      }
      for (int i = 0x10; i != 0; i = i - 1) {
        *table = *param_2;
        param_2 = param_2 + 1;
        table = table + 1;
      }
    }
    in[param_1 + 1] = in[param_1 + 1] + 1;
  }
}
