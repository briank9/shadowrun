// STATUS: NOT MATCHABLE YET: the handle-table lookup has the known link-time (LTCG) pattern
// (xor edx,edx / xor edi,edi / cmp edx,edi after an 8-byte handle entry is copied), see INSTRUCTIONS.md.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HandleEntry {
  unsigned check;                                // g_HandleTable_check[idx*2]
  void* obj;                                     // g_HandleTable[idx*2] (the object pointer)
};

extern HandleEntry g_HandleTable[];              // 0x011e8cf0
extern void __stdcall Class_ResetStateFlags(unsigned);

struct Sub {
  void Reset(unsigned v);                        // 0x7fb8d0, called with ecx = this+0x52c / +0x538
};

struct Effect {
  char pad_0[0x1c];
  unsigned handle;                               // +0x1c
  char pad_20[0x42e - 0x20];
  char flag_42e;                                 // +0x42e
  char pad_42f[0x524 - 0x42f];
  float timer_524;                               // +0x524
  float value_528;                               // +0x528
  Sub sub_52c;                                   // +0x52c
  char pad_52d[0x538 - 0x52d];
  Sub sub_538;                                   // +0x538
  void ResetAndApplyDuration();
};

// FUNCTION: 0088cf00
void Effect::ResetAndApplyDuration() {
  if (flag_42e != 0 || timer_524 != 0.0f) {
    unsigned idx = handle & 0xffff;
    HandleEntry* rec = &g_HandleTable[idx];
    void* obj = rec->obj;
    if (rec->check != handle) {
      obj = 0;
    }
    float f;
    if (flag_42e == 0) {
      f = (((float*)obj)[0x500 / 4] - timer_524) / ((float*)obj)[0x500 / 4];
    } else {
      f = 1.0f;
    }
    timer_524 = 0.0f;
    flag_42e = 0;
    value_528 = ((float*)obj)[0x504 / 4] * f;
    sub_52c.Reset(0);
    sub_538.Reset(0);
  }
}
