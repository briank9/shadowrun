// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Animation] Reads the pose of a ragdoll from its bodies: one entry with position, rotation and scale for each.
// NAME: hkaRagdollInstance_getPoseWorldSpace_00b432f0
struct Inner {
  void init(void* p);
};
struct Info {
  char pad[0x10];
  int m_count;
  int m_14;
};
void __cdecl Helper(Info* info, int a14, int i, void* p);
struct Item {
  char pad[0xb0];
  char m_b0[4];
};
struct Obj {
  char pad[8];
  Item** m_items;
  char padc[0x14];
  Info* m_info;
  void hk_00b432f0(char* out);
};
// FUNCTION: 00b432f0
void Obj::hk_00b432f0(char* out) {
  for (int i = 0; i < m_info->m_count; ++i) {
    ((Inner*)out)->init(m_items[i]->m_b0);
    Helper(m_info, m_info->m_14, i, out + 0x20);
    out += 0x30;
  }
}
