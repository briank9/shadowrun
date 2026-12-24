// STATUS: MATCH
// DOES: [HUD] Returns the crosshair panel of the HUD.
// NAME: sr::HUDWindow::GetReticle
// FUNCTION: 0078cbc0
struct HandleEntry_78cbc0 { void* obj; unsigned tag; };
extern HandleEntry_78cbc0 table_78cbc0[];
__forceinline void* Resolve_78cbc0(HandleEntry_78cbc0* p, unsigned h) {
  volatile HandleEntry_78cbc0* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  unsigned saved = h;
  volatile HandleEntry_78cbc0 local;
  local.obj = o;
  local.tag = t;
  unsigned __int64 a = local.tag;
  unsigned __int64 b = saved;
  if (a == b) return local.obj;
  return 0;
}
struct Self_78cbc0 {
  int pad[31];
  unsigned handle; // +0x7c
  void* Get();
};
void* Self_78cbc0::Get() {
  void* object = Resolve_78cbc0(&table_78cbc0[handle & 0xffff], handle);
  if (object) return object;
  return 0;
}
