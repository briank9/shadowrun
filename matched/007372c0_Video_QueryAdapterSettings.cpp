// STATUS: MATCH
// DOES: [Player] Reads the settings of a player from the LIVE profile, starting from the general console settings of that player.
// NAME: PlayerProfiles_LoadFromLive
// Read profile defaults, then start or complete the title-specific profile read.
#include <string.h>
#pragma intrinsic(memset)

extern "C" unsigned __stdcall XUserGetSigninState(unsigned user);                       // 0xbbb35c
struct XOVL { unsigned InternalLow, InternalHigh, InternalContext; void* hEvent; void* pCompletionRoutine;
              unsigned dwCompletionContext; unsigned dwExtendedError; };
struct XSETTING {
  int source;
  union { unsigned dwUserIndex; unsigned __int64 xuid; } user;
  unsigned dwSettingId;
  struct { unsigned char type; union { int value; struct { unsigned cbData; unsigned char* pbData; } binary; __int64 i64; }; } data;
};
extern "C" unsigned __stdcall XGetOverlappedExtendedError(XOVL* ov);                     // 0xbbb506

void __stdcall CritSect_EnterAddRef();    // 0x471d60
void __stdcall CritSection_ReleaseRef();  // 0x471d80
struct LogSlot {
  int a, b, c;
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled();                         // 0x43e760
};
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900
extern LogSlot* g_profLog1;
extern LogSlot* g_profLog2;

namespace Netlib {
struct Bitstream {
  void* vftable;
  int mode;
  unsigned char* data;
  int pad[9];
  unsigned char b30;
  unsigned char err;
  int pad2[1];
  Bitstream(unsigned size, unsigned capacity, unsigned char* data);   // 0x65e170
  ~Bitstream();                                    // 0x65df80
};
}

struct XResults {
  unsigned count;
  XSETTING* settings;
};
extern "C" unsigned __stdcall XUserReadProfileSettings(unsigned title, unsigned user, unsigned count, const unsigned* ids, unsigned* size, XResults* results, XOVL* ov);
extern XOVL g_read;
extern unsigned g_required;
extern unsigned g_profileId;
extern bool g_readPending;
extern XResults g_results;

struct Log {
  int data[2];
  Log(int, const char*);
  void Notify(int);          // 0x472330
};
struct Session { char pad[0x1c]; unsigned state; };
extern Session* g_session;

struct Profile {
  char pad_0[0x18];
  int f18, f1c, f20, f24, f28;
  char pad_2c[0x3c-0x2c];
  int f3c, f40, f44, f48;
  char pad_4c[0xa0-0x4c];
  bool missing, pending, loaded;
  char pad_a3[0xb4-0xa3];
  int fb4, fb8;
  char pad_bc[0xcc-0xbc];
  int visits;
  int GetVisits() const { return visits; }
  void SetVisits(int n) { visits = n; }
  char pad_d0[0xe4-0xd0];
  int fe4;
  char pad_e8[0xf8-0xe8];
  int ff8, ffc;
  void RefreshParamList();
  void Deserialize(Netlib::Bitstream*);
};

struct ProfileManager {
  void Apply(unsigned* user);
  void Video_QueryAdapterSettings(unsigned user, Profile* p);
};

// FUNCTION: 007372c0
void ProfileManager::Video_QueryAdapterSettings(unsigned user, Profile* p)
{
  if (!XUserGetSigninState(user)) return;
  XResults* result = 0;
  if (!g_readPending) {
    memset(&g_read, 0, sizeof g_read);
    g_read.dwCompletionContext = user;
    unsigned ids[7] = { 0x10040002, 0x10040018, 0x10040015, 0x10040024, 0x1004000d, 0x1004000e, 0x1004000c };
    XUserReadProfileSettings(0, user, 7, ids, &g_required, 0, 0);
    if (g_required <= 0x10000) {
      unsigned read = XUserReadProfileSettings(0, user, 7, ids, &g_required, &g_results, 0);
      if (read == 0) {
        for (int i = 0; i < 7; ++i) {
          XSETTING* s = &g_results.settings[i];
          switch (i) {
          case 0:
            if (s->data.type == 1) {
              if (s->data.value) {
                p->f18 = 0; p->f20 = 0; p->f28 = 0;
              } else {
                p->f18 = 1; p->f20 = 1; p->f28 = 1;
              }
            }
            break;
          case 1:
            if (s->data.type == 1) {
              switch (s->data.value) {
              case 0: p->f3c = 2; p->f40 = 2; p->f44 = 30; p->f48 = 30; break;
              case 1: p->f3c = 0; p->f40 = 0; p->f44 = 10; p->f48 = 10; break;
              case 2: p->f40 = 4; p->f3c = 4; p->f44 = 50; p->f48 = 50; break;
              }
            }
            break;
          case 2:
            if (s->data.type == 1) {
              switch (s->data.value) {
              case 0: p->ff8 = 2; p->ffc = 2; break;
              case 1: p->ff8 = 1; p->ffc = 1; break;
              case 2: p->ff8 = 3; p->ffc = 3; break;
              }
            }
            break;
          case 3:
            if (s->data.type == 1) {
              switch (s->data.value) {
              case 0: p->fb4 = 0; p->fb8 = 0; break;
              case 1: p->fb4 = 1; p->fb8 = 1; p->RefreshParamList(); break;
              }
            }
            break;
          case 4:
            if (s->data.type == 1) p->fe4 = s->data.value ? 1 : 2;
            break;
          case 6:
            if (s->data.type == 1) p->fe4 = 3;
            break;
          }
        }
      }
    }
    memset(&g_read, 0, sizeof g_read);
    g_read.dwCompletionContext = user;
    unsigned size = 0x10000;
    unsigned r = XUserReadProfileSettings(0, user, 1, &g_profileId, &size, &g_results, &g_read);
    if (r == 0) {
      result = &g_results;
    } else {
      g_readPending = true;
      return;
    }
  } else {
    if (*(volatile unsigned*)&g_read.InternalLow == 0x3e5) return;
    if (g_read.dwCompletionContext != user) return;
    unsigned err = XGetOverlappedExtendedError(&g_read);
    if (err == 0) {
      result = &g_results;
    } else if (err == 0x80070490) {
      LogSlot* s = g_profLog1;
      if (!s) {
        CritSect_EnterAddRef();
        s = g_profLog1;
        if (!s) {
          static LogSlot slot(3, "playerProfile");
          s = &slot;
          g_profLog1 = s;
        }
        CritSection_ReleaseRef();
      }
      if (s->Enabled())
        Log_PrintFormatted(s, "error %08x reading player profile", err);
      p->missing = true;
      p->pending = false;
    } else {
      LogSlot* s = g_profLog2;
      if (!s) {
        CritSect_EnterAddRef();
        s = g_profLog2;
        if (!s) {
          static LogSlot slot(3, "playerProfile");
          s = &slot;
          g_profLog2 = s;
        }
        CritSection_ReleaseRef();
      }
      if (s->Enabled())
        Log_PrintFormatted(s, "error %08x reading player profile", err);
      p->missing = false;
    }
    g_readPending = false;
  }
  if (result) {
    p->missing = false;
    XSETTING* s = result->settings;
    if (s->dwSettingId == 0x63e83fff && s->data.type == 6 && s->data.binary.pbData) {
      unsigned bytes = s->data.binary.cbData;
      Netlib::Bitstream stream(bytes, bytes + 16, s->data.binary.pbData);
      p->Deserialize(&stream);
      p->pending = false;
      if (!p->loaded && g_session->state < 4) {
        static Log logger(4, "logger");
        logger.Notify(p->GetVisits());
        p->SetVisits(p->GetVisits() + 1);
        p->pending = true;
      }
      p->loaded = true;
      Apply(&user);
    } else {
      p->pending = false;
    }
  }
}
