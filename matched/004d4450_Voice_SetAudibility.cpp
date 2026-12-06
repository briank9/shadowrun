// STATUS: 20.5% SEH frame and cookie match; function-local static slot guards and loop register allocation still differ
// FUNCTION: 004d4450
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  LogSlot(int id, const char* name);
  ~LogSlot();
};

struct TreeX {
  unsigned char __thiscall Contains(int key);
  char* __thiscall Find(int key);
};

struct Player {
  char pad_0[0xa0];
  unsigned int xuid_lo;
  unsigned int xuid_hi;
  char pad_a8[0x90];
  unsigned int mask;
};

extern int DAT_0153cdc0[];
extern unsigned int DAT_01278d7c;
extern LogSlot* DAT_01278d80;
extern LogSlot* DAT_01278d6c;
extern LogSlot* DAT_01278d5c;

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int Log_PrintFormatted(LogSlot*, const char*, ...);

struct VoiceMgr {
  char pad_0[0x2010];
  void* engine;
  int count;
  unsigned char __thiscall SetAudibility(TreeX* param_1, Player* param_2, unsigned int param_3);
};

// FUNCTION: 004d4450
unsigned char VoiceMgr::SetAudibility(TreeX* param_1, Player* param_2, unsigned int param_3) {
  unsigned char uVar6 = 0;
  int iVar10 = 0;
  if (engine == 0) {
    LogSlot* piVar11 = DAT_01278d80;
    if (piVar11 == 0) {
      CritSect_EnterAddRef();
      if (DAT_01278d80 == 0) {
        if ((DAT_01278d7c & 1) == 0) {
          DAT_01278d7c = DAT_01278d7c | 1;
          static LogSlot s70(1, "voice");
          DAT_01278d80 = &s70;
        }
      }
      piVar11 = DAT_01278d80;
      CritSection_ReleaseRef();
    }
    LogObj* o = piVar11->obj;
    if ((o->f9 != 0 || o->fa != 0 || o->fb != 0) && o->f6c <= piVar11->level) {
      Log_PrintFormatted(piVar11, "VoiceManager::SetAudibility -- XHV engine not created");
    }
    uVar6 = 0;
  } else {
    unsigned int uVar1 = param_2->xuid_lo;
    unsigned int uVar2 = param_2->xuid_hi;
    unsigned int uVar3 = param_2->mask;
    uVar6 = 0;
    if (0 < count) {
      char* p = (char*)this + 0x2018;
      do {
        bool bVar12;
        int iVar8;
        if (*p == 0) {
          bVar12 = true;
        } else {
          iVar8 = DAT_0153cdc0[iVar10];
          if (param_1->Contains(iVar8 + 8) == 0) {
            bVar12 = (param_3 & 1) == 1;
          } else {
            char* rec = param_1->Find(iVar8 + 8);
            if (((param_3 & 1) != 0) ||
                ((uVar3 & (1u << (*(int*)(rec + 0x50) & 0x1f))) != 0)) {
              bVar12 = true;
            } else {
              bVar12 = false;
            }
          }
        }
        iVar8 = -(int)bVar12;
        if (!bVar12) {
          uVar6 = 1;
        }
        int iVar9 = ((int (__thiscall*)(void*, unsigned int, unsigned int, int, int))(*(void***)engine)[18])(
            engine, uVar1, uVar2, iVar10, iVar8);
        if (iVar9 < 0) {
          LogSlot* piVar11 = DAT_01278d5c;
          if (piVar11 == 0) {
            CritSect_EnterAddRef();
            if (DAT_01278d5c == 0) {
              if ((DAT_01278d7c & 4) == 0) {
                DAT_01278d7c = DAT_01278d7c | 4;
                static LogSlot s50(3, "voice");
                DAT_01278d5c = &s50;
              }
            }
            piVar11 = DAT_01278d5c;
            CritSection_ReleaseRef();
          }
          LogObj* o = piVar11->obj;
          if ((o->f9 != 0 || o->fa != 0 || o->fb != 0) && o->f6c <= piVar11->level) {
            Log_PrintFormatted(piVar11, "SetPlaybackPriority(0x%I64x, %d, 0x%x) failed, hr=0x%x",
                               uVar1, uVar2, iVar10, iVar8, iVar9);
          }
        } else {
          LogSlot* piVar11 = DAT_01278d6c;
          if (piVar11 == 0) {
            CritSect_EnterAddRef();
            if (DAT_01278d6c == 0) {
              if ((DAT_01278d7c & 2) == 0) {
                DAT_01278d7c = DAT_01278d7c | 2;
                static LogSlot s60(0, "voice");
                DAT_01278d6c = &s60;
              }
            }
            piVar11 = DAT_01278d6c;
            CritSection_ReleaseRef();
          }
          LogObj* o = piVar11->obj;
          if ((o->f9 != 0 || o->fa != 0 || o->fb != 0) && o->f6c <= piVar11->level) {
            Log_PrintFormatted(piVar11, "Set playback priority, xuid=%I64x, local user=%d, priority=%d",
                               uVar1, uVar2, iVar10, iVar8);
          }
        }
        param_3 = param_3 >> 1;
        p = p + 0x6c;
        iVar10 = iVar10 + 1;
      } while (iVar10 < count);
    }
  }
  return uVar6;
}
