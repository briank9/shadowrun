// STATUS: MATCH
// DOES: [Network] Writes the current world version into a packet and keeps the average time between packets up to date.
// NAME: sr::WorldUpdateVersionManager::Encode
// Class_UpdateFrameRateAverage: masks the owner's field into the stream, counts frames and every 31st frame
// recomputes the average frame interval from the performance counter, then forwards to the owner.
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* p);

struct Stream { void MaskLowAndStore(void* v, int bits); };
struct Owner {
  char pad_0[0x14];
  int field_14;
  void Send(Stream* s, int a, float avg, int b);
};

struct FrameRate {
  Owner* owner;
  char pad_4[0x54];
  float avg;          // +0x58
  int pad_5c;
  double last;        // +0x60
  unsigned count;     // +0x68
  void Update(Stream* s, int a, int b);
};

// FUNCTION: 00861760
void FrameRate::Update(Stream* s, int a, int b) {
  __int64 t;
  *(int*)&t = owner->field_14;
  s->MaskLowAndStore(&t, 0x10);
  if (++count > 0x1e) {
    t = w_QueryPerformanceCounter();
    double now = Math_ScaleInt64ToFloat(&t);
    avg = (float)((now - last) / (double)count);
    count = 0;
    last = now;
  }
  owner->Send(s, a, avg, b);
}
