// STATUS: 5.7% the frame (sub esp,0xc locals) and the float compares done in double (cvtss2sd + ucomisd) differ; the struct offsets and calls match
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// sr::Bot_Gust::vf32: calls the base update, looks up the handle entry for field_20, asks the object for mode
// triggers, stores a target vector (floats at +0x218..+0x224) and steers the gust on angle / distance checks.
namespace gaia { struct State_nullLower { void vf32(); }; }
extern int g_HandleTable[];        // 8-byte entries: object ptr at +0, check dword at +4
extern int g_HandleFlags;          // DAT_01279ce8
extern float g_HandleLimit;        // DAT_01279cdc
extern float g_HandleA;            // DAT_01279ce0
extern float g_HandleB;            // DAT_01279ce4
extern const float k_FloatMax;     // FLT_MAX literal at 0xf1b990
struct Obj {
  char CanTriggerByMode(unsigned int mode);
};
struct Sub {
  float Obj_GetCachedAngleAtan2();
};
struct Actor {
  char Getter_Flag0x442();
  char pad_0[0x320];
};
void __stdcall Action_TryCommitIfUsable(int a);

namespace sr {
struct Bot_Gust {
  char pad_0[0x20];
  int field_20;
  char pad_24[0x2c];
  float field_50;
  int vf32();
};
}

// FUNCTION: 00817c50
namespace sr {
int Bot_Gust::vf32() {
  ((gaia::State_nullLower*)this)->vf32();
  unsigned int idx = field_20 & 0xffff;
  int* p = (int*)g_HandleTable[idx * 2];
  if (g_HandleTable[idx * 2 + 1] != field_20) {
    p = 0;
  }
  typedef unsigned int (__thiscall * Fn)(void*);
  unsigned int mode = ((Fn)((*(int**)this)[0xe4 / 4]))(this);
  if (((Obj*)p)->CanTriggerByMode(mode)) {
    if ((g_HandleFlags & 1) == 0) {
      g_HandleLimit = k_FloatMax;
      g_HandleFlags = g_HandleFlags | 1;
      g_HandleA = g_HandleLimit;
      g_HandleB = g_HandleLimit;
    }
    float lc = *(float*)(p + 0x1f);
    float l8 = *(float*)(p + 0x20);
    float l10 = *(float*)(p + 0x21);
    if (lc != g_HandleLimit || l8 != g_HandleA || l10 != g_HandleB) {
      *(float*)(p + 0x86) = lc;
      *(float*)(p + 0x87) = l8;
      *(float*)(p + 0x88) = l10;
      *(float*)(p + 0x89) = 1.0f;
      float f = (float)*(double*)(p + 0xc);
      if ((double)field_50 + 1.0 < (double)f) {
        field_50 = f;
        return 1;
      }
      if ((double)field_50 + 0.5 < (double)f) {
        Action_TryCommitIfUsable(5);
        return 1;
      }
      return 1;
    }
  }
  Actor* a = (Actor*)((Actor * (__thiscall *)(void*))((*(int**)p)[600 / 4]))(p);
  if (a != 0) {
    float angle = ((Sub*)((char*)a + 0x320))->Obj_GetCachedAngleAtan2();
    if (0.3926991 <= (float)(angle < 0 ? -angle : angle)) {
      char flag = a->Getter_Flag0x442();
      char* src = (char*)a + 0x110;
      if (flag != 0 || *((char*)a + 0x444) != 0) {
        src = (char*)a + 0xe0;
      }
      float s28 = *(float*)(src + 0x28);
      int s2c = *(int*)(src + 0x2c);
      p[0x86] = *(int*)(src + 0x24);
      p[0x88] = s2c;
      *(float*)(p + 0x87) = s28 - 1.0f;
      *(float*)(p + 0x89) = 1.0f;
      float f = (float)*(double*)(p + 0xc);
      if (field_50 + 1.0 < f) {
        field_50 = f;
        return 1;
      }
      if (f <= field_50 + 0.5) {
        return 1;
      }
    }
    Action_TryCommitIfUsable(5);
  }
  return 1;
}
}
