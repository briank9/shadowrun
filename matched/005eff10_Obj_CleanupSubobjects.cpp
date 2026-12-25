// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [AI] Deletes the path finder at offset 0x7c and the two objects at offsets 0x74 and 0x78, as far as they exist.
struct SubA { void Destroy(); };
struct SubB { void Release(); };
struct Obj {
  char pad0[0x74];
  SubB* p74;
  SubB* p78;
  SubA* p7c;
  void CleanupSubobjects();
};

// FUNCTION: 005eff10
void Obj::CleanupSubobjects() {
  if (p7c != 0) p7c->Destroy();
  if (p74 != 0) p74->Release();
  if (p78 != 0) p78->Release();
}
