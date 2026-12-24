// STATUS: MATCH
// DOES: [Voice chat] Works out how many voice packets fit into the next network packet and reserves the room.
// NAME: sr::SrVoiceDataPipe::ReserveSpace
struct VoiceFrame { char pad_0[8]; int len; char pad_c[0x54 - 0xc]; unsigned Size() const { return len * 8 + 0x2c; } };
struct Packet { char pad_0[0x14]; int begin; int end; int f1c; int pos; };
namespace sr {
struct SrVoiceDataPipe {
  void* vptr;
  VoiceFrame* frames;
  unsigned head;
  unsigned count;
  char pad_10[0x24 - 0x10];
  int sentFrames;
  unsigned sentBytes;
  VoiceFrame& Get(unsigned i) { return frames[(head + i) & 0x1f]; }
  void vf04(Packet* p);
};
// FUNCTION: 00760530
void SrVoiceDataPipe::vf04(Packet* p)
{
  unsigned avail = p->end - p->begin;
  int cnt = 0;
  unsigned total = 0;
  if (avail >= 12) {
    total = 12;
    for (unsigned i = 0; i < count; ++i) {
      unsigned sz = Get(i).Size();
      if (total + sz > avail) break;
      ++cnt;
      total += sz;
    }
    if (cnt == 0) total -= 12;
  }
  p->pos += total;
  p->end -= total;
  sentFrames = cnt;
  sentBytes = total;
}
}
