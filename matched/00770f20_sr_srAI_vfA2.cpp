// STATUS: MATCH
// DOES: [AI] Sets the target place of the state for walking, if the AI has that state; virtual function 162 of sr::srAI and 1 more class.
// FUNCTION: 00770f20
struct Entry { char pad_0[0x40]; float x; float y; float z; };
extern Entry* g_entryList_1959574;
int __stdcall Lookup_FirstMatchingEntry(void* list);
namespace sr { struct srAI { void vfA2(float* v); }; }

void sr::srAI::vfA2(float* v) {
  Entry* e = (Entry*)Lookup_FirstMatchingEntry(g_entryList_1959574);
  if (e != 0) {
    e->x = v[0];
    e->y = v[1];
    e->z = v[2];
  }
}
