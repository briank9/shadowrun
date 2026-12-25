// STATUS: MATCH
// DOES: [AI] Sets the place in the state for the hologram, if the AI has that state.
// FLAGS: /O2 /Gy /EHsc
extern void* g_unlisted_5932_mgr;
struct Vec3_5932 { float x; float y; float z; };
struct Tgt5932 { char pad_0[0x54]; float x; float y; float z; };
void* __stdcall Find_5c7b50(void* key);
// FUNCTION: 00770f50
void __stdcall Apply770f50(const Vec3_5932* v) {
  Tgt5932* t = (Tgt5932*)Find_5c7b50(g_unlisted_5932_mgr);
  if (t) {
    t->x = v->x;
    t->y = v->y;
    t->z = v->z;
  }
}
