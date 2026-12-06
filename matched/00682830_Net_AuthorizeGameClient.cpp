// STATUS: 0% first full draft, not yet compiled
// Net_AuthorizeGameClient: __thiscall on the game client (ecx), one pointer arg (request at esi).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern unsigned int DAT_0193e248;
extern int* DAT_0193e24c;
extern int* DAT_0193e238;
extern int* DAT_0193e228;
extern int* DAT_0193e218;
extern int* DAT_0193e208;
extern int* DAT_0193e1f8;
extern int DAT_0193e23c;
extern int DAT_0193e22c;
extern int DAT_0193e21c;
extern int DAT_0193e20c;
extern int DAT_0193e1fc;
extern int DAT_0193e1ec;

void CritSect_EnterAddRef();
void CritSection_ReleaseRef();
int Obj_HasPendingWork();
void Log_PrintFormatted(int*, const char*);
int __RTDynamicCast(int);
int Record_IsChanged(void*);

struct PendingTxn {
  PendingTxn(int, const char*);
  ~PendingTxn();
};

struct GameClient {
  char pad_0[0xafc];
  unsigned int m_afc;

  int ScanKey(void* key);
  int Thunk(void* p, int, void*, void*, int);
  int Insert(void* item);
  bool Authorize(char* req);
};

// FUNCTION: 00682830
bool GameClient::Authorize(char* req) {
  bool result = false;
  int* piVar6;
  int iVar4;

  if (ScanKey(req + 0xd4)) {
    int obj = Thunk(req + 0xd4, 0, 0, 0, 0);
    iVar4 = __RTDynamicCast(obj);
    if (Record_IsChanged(req + 0x18) == 0 || Record_IsChanged(req + 0x18) == 0) {
      // fallthrough: request kind dispatch below
    }
    return result;
  }
  piVar6 = DAT_0193e24c;
  if (piVar6 == 0) {
    CritSect_EnterAddRef();
    if (DAT_0193e24c == 0) {
      if ((DAT_0193e248 & 1) == 0) {
        DAT_0193e248 = DAT_0193e248 | 1;
        PendingTxn guard(1, "game-client");
      }
      DAT_0193e24c = &DAT_0193e23c;
    }
    piVar6 = DAT_0193e24c;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar6;
  if (*(char*)(iVar4 + 9) == 0 && *(char*)(iVar4 + 10) == 0 && *(char*)(iVar4 + 11) == 0) {
    return result;
  }
  if (piVar6[1] < *(int*)(iVar4 + 0x6c)) {
    return result;
  }
  Log_PrintFormatted(piVar6, "unable to authorize game client transaction, game client is not available");
  return result;
}
