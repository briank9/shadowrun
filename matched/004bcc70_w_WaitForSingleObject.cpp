// STATUS: MATCH
// NAME: MappedFile::WaitForChunk
// DOES: [Files] Waits until a part of a mapped file is loaded; looks again every 10 milliseconds.
typedef unsigned long (__stdcall* WaitFn_004bcc70)(void* h, unsigned long ms);
extern WaitFn_004bcc70 g_004bcc70_wait;
struct Rec_004bcc70 {
  char pad_0[0x1c];
  unsigned f1c;
};
struct Obj_004bcc70 {
  char pad_0[0x20];
  void* h20;
  void Wait(Rec_004bcc70* p, int x);
};
// FUNCTION: 004bcc70
void Obj_004bcc70::Wait(Rec_004bcc70* p, int x) {
  if ((p->f1c & 0x70000) != 0x60000) {
    WaitFn_004bcc70 f = g_004bcc70_wait;
    do {
      f(h20, 10);
    } while ((p->f1c & 0x70000) != 0x60000);
  }
}
