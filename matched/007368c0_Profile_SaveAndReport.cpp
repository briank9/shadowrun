// STATUS: MATCH
// DOES: [Player] Saves the settings of a player to the LIVE profile and writes failures to the log.
// NAME: PlayerProfiles_SaveToLive
// Profile_SaveAndReport: writes the profile (serialized into a title-specific setting) with
// XUserWriteProfileSettings, or, while a write is pending, polls the overlapped result and logs failures.
#include <string.h>
#pragma intrinsic(memset)

extern "C" unsigned __stdcall XUserGetSigninState(unsigned user);                       // 0xbbb35c
struct XOVL { unsigned InternalLow, InternalHigh, InternalContext; void* hEvent; void* pCompletionRoutine;
              unsigned dwCompletionContext; unsigned dwExtendedError; };
struct XSETTING {
  int source;
  union { unsigned dwUserIndex; unsigned __int64 xuid; } user;
  unsigned dwSettingId;
  struct { unsigned char type; union { struct { unsigned cbData; unsigned char* pbData; } binary; __int64 i64; }; } data;
};
extern "C" unsigned __stdcall XUserWriteProfileSettings(unsigned user, unsigned n, XSETTING* s, XOVL* ov);   // 0xbbb554
extern "C" unsigned __stdcall XGetOverlappedExtendedError(XOVL* ov);                     // 0xbbb506

void __stdcall CritSect_EnterAddRef();    // 0x471d60
void __stdcall CritSection_ReleaseRef();  // 0x471d80
struct LogSlot {
  int a, b, c;
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled();                         // 0x43e760
};
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900
extern LogSlot* g_profLog1;   // 0x1943554
extern LogSlot* g_profLog2;   // 0x1943540

namespace Netlib {
struct Bitstream {
  void* vftable;
  int mode;
  unsigned char* data;
  int pad[9];
  unsigned char b30;
  unsigned char err;
  int pad2[1];
  Bitstream(unsigned short size, int a, int b);   // 0x65e170
  ~Bitstream();                                    // 0x65df80
};
}

struct Profile {
  char pad_0[0xa1];
  bool pending;                                   // +0xa1
  void Serialize(Netlib::Bitstream* bs);          // 0x73ffa0
};

inline bool XHasOverlappedIoCompleted(XOVL* o) { return *(volatile unsigned*)&o->InternalLow != 0x3e5; }
extern XOVL g_profOv;            // 0x1943558
extern XSETTING g_profSetting;   // 0x1943578
extern unsigned char g_profBuf[0x400];   // 0x1943978
extern bool g_profBusy;          // 0x1943d78

// FUNCTION: 007368c0
void __stdcall Profile_SaveAndReport(unsigned user, Profile* p) {
  if (XUserGetSigninState(user) == 0) return;
  if (!g_profBusy) {
    memset(&g_profSetting, 0, sizeof(g_profSetting));
    g_profSetting.dwSettingId = 0x63e83fff;
    g_profSetting.user.dwUserIndex = user;
    g_profSetting.data.type = 6;
    g_profSetting.data.binary.cbData = 0x400;
    g_profSetting.data.binary.pbData = g_profBuf;
    Netlib::Bitstream bs(0x3f0, 0x400, (int)g_profBuf);
    p->Serialize(&bs);
    memset(&g_profOv, 0, sizeof(g_profOv));
    g_profOv.dwCompletionContext = user;
    if (XUserWriteProfileSettings(user, 1, &g_profSetting, &g_profOv) == 0x3e5)
      g_profBusy = true;
    else
      p->pending = false;
    return;
  }
  if (!XHasOverlappedIoCompleted(&g_profOv)) return;
  if (g_profOv.dwCompletionContext != user) return;
  unsigned r = XGetOverlappedExtendedError(&g_profOv);
  if (r == 0) {
    g_profBusy = false;
  } else if (r != 0x80070490) {
    if (r == 0x80004005) {
      LogSlot* s = g_profLog1;
      if (s == 0) {
        CritSect_EnterAddRef();
        s = g_profLog1;
        if (s == 0) {
          static LogSlot s_slot1(3, "playerProfile");
          s = &s_slot1;
          g_profLog1 = s;
        }
        CritSection_ReleaseRef();
      }
      if (s->Enabled())
        Log_PrintFormatted(s, "Saving out player profile failed");
    } else {
      LogSlot* s = g_profLog2;
      if (s == 0) {
        CritSect_EnterAddRef();
        s = g_profLog2;
        if (s == 0) {
          static LogSlot s_slot2(3, "playerProfile");
          s = &s_slot2;
          g_profLog2 = s;
        }
        CritSection_ReleaseRef();
      }
      if (s->Enabled())
        Log_PrintFormatted(s, "error %08x saving out player profile", r);
    }
  }
  p->pending = false;
}
