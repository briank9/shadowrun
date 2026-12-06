// STATUS: 7.7% list walk shape is right; the global is loaded into ecx (orig eax) and the loop top has an alignment nop the original lacks
// Audio_FlushRtpcList: walks the RTPC list (circular, sentinel at head+4 of the global), pushes the dirty values to
// AK::SoundEngine::SetRTPCValue, then skips over the entries with the flag at +0x15 set.
struct RtpcItem {
  float value;                               // +0
  char dirty;                                // +4
};

struct RtpcNode {
  RtpcNode* f0;                              // +0
  RtpcNode* f4;                              // +4
  RtpcNode* f8;                              // +8
  int id;                                    // +0xc
  RtpcItem* item;                            // +0x10
  char pad_14;
  char flag;                                 // +0x15
};

struct RtpcList {
  char pad_0[4];
  RtpcNode* head;                            // +4 (sentinel)
};

extern RtpcList* g_RtpcList;                 // DAT_01279038

namespace AK {
struct SoundEngine {
  static int SetRTPCValue(const wchar_t* id, float value, unsigned int flags);
};
}

// FUNCTION: 004de0e0
void Audio_FlushRtpcList(char param_1) {
  RtpcNode* p5;
  RtpcNode* p3;
  RtpcNode* p4;
  if (param_1 != 0 && (p5 = g_RtpcList->head->f0) != g_RtpcList->head) {
    {
      do {
        RtpcItem* pf = p5->item;
        if (pf->dirty != 0) {
          AK::SoundEngine::SetRTPCValue((const wchar_t*)p5->id, pf->value, 0xffffffff);
          pf->dirty = 0;
        }
        if (p5->flag == 0) {
          p3 = p5->f8;
          if (p3->flag == 0) {
            p5 = p3;
            p3 = p3->f0;
            while (p3->flag == 0) {
              p5 = p3;
              p3 = p3->f0;
            }
          } else {
            p4 = p5->f4;
            p3 = p5;
            while (p4->flag == 0 && p3 == p4->f8) {
              p3 = p4;
              p4 = p4->f4;
            }
            p5 = p4;
          }
        }
      } while (p5 != g_RtpcList->head);
    }
  }
}
