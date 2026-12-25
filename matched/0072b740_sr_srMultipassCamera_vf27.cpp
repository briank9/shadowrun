// STATUS: MATCH
// NAME: sr::srMultipassCamera::CollectDrawCommands
// DOES: [Camera] Updates the color effects by the time of the last frame and collects the things to draw; virtual function 39 of sr::srMultipassCamera.
extern char* DAT_0126deec;
void __stdcall List_FlushExpiredEntries(int p, float t);
struct CameraB { void vf27(int p); };
struct MultipassCameraB {
  char pad_0[0x448];
  int field_448;
  void vf27(int p);
};
// FUNCTION: 0x0072b740
void MultipassCameraB::vf27(int p) {
  field_448 = 0;
  List_FlushExpiredEntries(p, (float)*(double*)(DAT_0126deec + 0x40));
  ((CameraB*)this)->vf27(p);
}
