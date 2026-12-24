// STATUS: MATCH
// DOES: [Voice chat] Adds the sound data of the voice packets to a network packet and removes the packets sent.
// NAME: sr::SrVoiceDataPipe::WritePayload
void Crc32_Update(void* p, int n, unsigned* crc);

struct Entry { char pad_0[8]; int len; char pad_c[0x54 - 0xc]; };
struct Pkt { char pad_0[0x178]; short total; void Write(void* p, int n); };

struct SrVoiceDataPipe {
  void* vt;
  Entry* entries;   // +4
  unsigned head;    // +8
  int count;        // +c
  char* data;       // +10
  char pad_14[0x10];
  unsigned n;       // +24
  void vf07(int a, int b, Pkt* p);
};

// FUNCTION: 00760c50
void SrVoiceDataPipe::vf07(int a, int b, Pkt* p)
{
  if (n != 0) {
    int total = 0;
    for (unsigned i = 0; i < n; i++) {
      unsigned idx = (head + i) & 0x1f;
      int len = entries[idx].len;
      unsigned crc = 0;
      Crc32_Update(data + idx * 100, len, &crc);
      p->Write(data + idx * 100, len);
      total += len;
    }
    p->total = (short)total;
    int k = n;
    head = (head + k) & 0x1f;
    count -= k;
  }
}
