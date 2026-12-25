// STATUS: MATCH
// DOES: [Rendering] Finds a key in the sorted list of a group of shader parameters; returns -1 when the list is empty.
// FLAGS: /O2 /Gy /EHsc
struct Ctx { char pad[0x284]; char* arr; };
int __cdecl G_551430(void* p, int a, int n);
struct Obj { char pad[0x24]; int idx; int count; int Q(Ctx* c, int p2); };
// FUNCTION: 005518a0
int Obj::Q(Ctx* c, int p2) { if (count > 0) { return G_551430(c->arr + 8 * idx, p2, count); } return -1; }
