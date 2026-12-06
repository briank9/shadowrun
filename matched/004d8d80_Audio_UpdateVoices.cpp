// STATUS: 17.5% body structure follows the original (prologue, guards, both voice loops, flag tail); register allocation (this in edi, zero in esi vs ebp/edi) and the flag branch layout still differ
// Audio_UpdateVoices: member of the audio manager (this = ecx). Vtable at +0, device ptr at +0x2010, voice count
// at +0x2014, 0x6c-byte voice slots from +0x2018 (flag byte, 0x67 data bytes, uint pending byte count at +0x68),
// last render time (double) at +0x2088.
extern int g_193e588;
extern int g_19401c8;
extern char g_193e520;
extern char g_1940160;
extern int g_153cdc0[];
extern int g_1278ffc;
extern double* g_126deec;
extern void* g_127905c;

void __cdecl RenderAudio_Lock();
void __cdecl Network_CheckLockHoldTime();
void __cdecl CritSect_EnterAddRef();
void __cdecl CritSection_ReleaseRef();
void __cdecl Log_PrintFormatted(void*, const char*, ...);

struct Handle { int pad_0[3]; Handle(); ~Handle(); };

struct Buf {
  void* user;   // +0
  int used;     // +4
  void Push(int, const char*);
};
extern Buf g_1278fd0;
extern Buf g_1278fe0;
extern Buf g_1278ff0;
extern Buf* g_1278fdc;
extern Buf* g_1278fec;
extern Buf* g_1279000;

struct UserDat { char pad_0[9]; char f9; char fa; char fb; char pad_c[0x60]; int f6c; };

struct Pool { void* Find(void*); };
extern Pool* g_1279074;

struct ChanA { bool Has(void*); void* Get(void*); unsigned Thunk(void*, Handle*); };
struct ChanB { bool Has(void*); void* Get(void*); unsigned Thunk(void*, Handle*); };

struct AudioGuard { AudioGuard(); ~AudioGuard(); };

struct Slot {
  char flag;        // +0
  char data[0x67];  // +1
  unsigned value;   // +0x68
};

struct Audio {
  void** vtbl;                  // +0
  char pad_4[0xc - 4];
  char flagC;                   // +0xc
  char pad_d[0x2010 - 0xd];
  void* dev;                    // +0x2010
  int count;                    // +0x2014
  char pad_2018[0x2088 - 0x2018];
  double lastTime;              // +0x2088
  void SceneUpdate(void*);
  void NotifyAll(void* list, unsigned v);
  void Ship(Handle* h, char* user, char* data, unsigned len);
  void UpdateVoices();
};

// FUNCTION: 004d8d80
void Audio::UpdateVoices() {
  char auStack_42[2];
  unsigned uStack_38;
  unsigned uStack_3c;
  double dStack_2c;
  bool bVar1 = false;
  int iStack_34 = 0;
  int i;
  unsigned v;
  Slot* p;
  if (dev == 0) return;
  {
    AudioGuard g;
    if (g_193e588 == 7) SceneUpdate(&g_193e520);
  }
  {
    AudioGuard g;
    if (g_19401c8 == 7) SceneUpdate(&g_1940160);
  }
  uStack_38 = (*(unsigned (__stdcall**)(void*))((*(void***)dev)[16]))(dev);
  if (count > 0) {
    p = (Slot*)((char*)this + 0x2018);
    for (i = 0; i < count; i++, p++) {
      if (((uStack_38 & 1) != 0) && (p->flag != 0)) {
        uStack_3c = 100 - p->value;
        if (uStack_3c < 10) {
          Buf* b = g_1278fdc;
          if (b == 0) {
            CritSect_EnterAddRef();
            if (g_1278fdc == 0) {
              if ((g_1278ffc & 4) == 0) {
                g_1278ffc |= 4;
                g_1278fd0.Push(3, "voice");
              }
              g_1278fdc = &g_1278fd0;
            }
            b = g_1278fdc;
            CritSection_ReleaseRef();
          }
          UserDat* u = (UserDat*)b->user;
          if (((u->f9 != 0) || (u->fa != 0) || (u->fb != 0)) && (u->f6c <= b->used)) {
            Log_PrintFormatted(b, "No space available in user %d\'s chat data buffer; %u bytes used", i, p->value);
          }
        } else {
          int hr = (*(int (__stdcall**)(void*, int, char*, unsigned*, double*))((*(void***)dev)[17]))(dev, i, p->data + p->value, &uStack_3c, &dStack_2c);
          Buf* b = g_1279000;
          if (hr < 0) {
            b = g_1278fec;
            if (b == 0) {
              CritSect_EnterAddRef();
              if (g_1278fec == 0) {
                if ((g_1278ffc & 2) == 0) {
                  g_1278ffc |= 2;
                  g_1278fe0.Push(3, "voice");
                }
                g_1278fec = &g_1278fe0;
              }
              b = g_1278fec;
              CritSection_ReleaseRef();
            }
            UserDat* u = (UserDat*)b->user;
            if (((u->f9 != 0) || (u->fa != 0) || (u->fb != 0)) && (u->f6c <= b->used)) {
              Log_PrintFormatted(b, "GetLocalChatData(%d, ..., %u) failed, hr=0x%x", i, uStack_3c, hr);
            }
          } else {
            p->value = p->value + uStack_3c;
            if (b == 0) {
              CritSect_EnterAddRef();
              if (g_1279000 == 0) {
                if ((g_1278ffc & 1) == 0) {
                  g_1278ffc |= 1;
                  g_1278ff0.Push(0, "voice");
                }
                g_1279000 = &g_1278ff0;
              }
              b = g_1279000;
              CritSection_ReleaseRef();
            }
            UserDat* u = (UserDat*)b->user;
            if (((u->f9 != 0) || (u->fa != 0) || (u->fb != 0)) && (u->f6c <= b->used)) {
              Log_PrintFormatted(b, "Retrieved local chat data, localUser=%d, size=%d", i, uStack_3c);
            }
          }
        }
        if (p->value > 0x46) bVar1 = true;
      }
      iStack_34 = iStack_34 + p->value;
      uStack_38 = uStack_38 >> 1;
    }
  }
  dStack_2c = *(double*)((char*)g_126deec + 0x30);
  if (!bVar1) {
    if (iStack_34 == 0) return;
    if (dStack_2c - lastTime <= 0.20000000298023224) return;
  }
  AudioGuard g3;
  if (g_193e588 == 7 && (flagC == 0 || g_19401c8 != 7)) {
    bVar1 = (g_127905c != 0 && *(int*)((char*)g_127905c + 0xa8) == 9);
    Pool* pool = g_1279074;
    p = (Slot*)((char*)this + 0x2018);
    for (i = 0; i < count; i++, p++) {
      if (p->flag != 0 && (v = p->value) != 0) {
        int id = g_153cdc0[i] + 8;
        p->value = 0;
        if (((ChanA*)&g_193e520)->Has((void*)id)) {
          Handle h;
          char* user = (char*)((ChanA*)&g_193e520)->Get((void*)id);
          void* pe = pool->Find((void*)id);
          if (pe == 0 || bVar1) {
            unsigned tv = ((ChanA*)&g_193e520)->Thunk(user + 0xa8, &h);
            NotifyAll(&g_193e520, tv);
            Ship(&h, user, p->data, v);
          } else {
            char ok = (*(char (__thiscall**)(void*, void*, void*, void*, Handle*))(vtbl[14]))(this, pe, &g_193e520, user, &h);
            if (ok != 0) Ship(&h, user, p->data, v);
          }
        }
      }
    }
  } else if (g_193e588 != 7 && g_19401c8 != 7) {
    p = (Slot*)((char*)this + 0x2018);
    for (i = 0; i < count; i++, p++) p->value = 0;
  } else {
    p = (Slot*)((char*)this + 0x2018);
    for (i = 0; i < count; i++, p++) {
      if (p->flag != 0 && (v = p->value) != 0) {
        int id = g_153cdc0[i] + 8;
        p->value = 0;
        if (((ChanB*)&g_1940160)->Has((void*)id)) {
          Handle h;
          char* user = (char*)((ChanB*)&g_1940160)->Get((void*)id);
          unsigned tv = ((ChanB*)&g_1940160)->Thunk(user + 0xa8, &h);
          NotifyAll(&g_1940160, tv);
          Ship(&h, user, p->data, v);
        }
      }
    }
  }
  lastTime = dStack_2c;
}
