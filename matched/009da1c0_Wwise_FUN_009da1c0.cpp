// STATUS: MATCH
// DOES: [Audio] Destroys the stream manager, clears the global pointer to it and frees its memory if asked to.
// NAME: Wwise::StreamMgr_DeletingDestructor_009da1c0
extern char g_vt_f6584c[];
extern char g_vt_f6583c[];
extern char g_vt_f65838[];
extern char g_vt_f62e0c[];
extern unsigned int g_195b44c;
void __cdecl Wwise_BaseInit(void* self, int n);
struct Sub {
  void* v0;
  void* v4;
  void* v8;
  // FUNCTION: 009da1c0
  Sub* __thiscall Init(unsigned char flags);
};
Sub* Sub::Init(unsigned char flags) {
  v0 = g_vt_f6584c;
  v4 = g_vt_f6583c;
  *(void* volatile*)&v8 = g_vt_f65838;
  g_195b44c = 0;
  v8 = g_vt_f62e0c;
  if (flags & 1) Wwise_BaseInit(this, 0xc);
  return this;
}
