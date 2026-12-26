// STATUS: MATCH
// DOES: [Physics] Writes a command in front of the contact commands and then those of the contact itself. Probably: for a conveyor belt or a similar change of the contact.
// NAME: hkContactModifier_WriteVelocityShift
struct __declspec(align(16)) Rec { int d[0x18]; };
struct Node { unsigned short type; char pad_2[0xe]; char data[4]; Node* child; };
struct Tree { char pad_0[0x12]; unsigned short key; Node* root; };
struct Flag { bool b; };
void FUN_00bf05c0(void* p);
void Anim_EvaluateBoneTracks(Node* n, Rec* r, Flag f, int* out);
void FUN_00be6010(Node* n, unsigned key, Rec* r, int* out);

// FUNCTION: 00be2200
static __declspec(noinline) void Tree_InsertLeafRecord(Tree* t, int* out, Rec* src) {
  *out += -0x10;
  Rec r = *src;
  Node* n = t->root;
  while (n->type >= 0x17) n = n->child;
  FUN_00bf05c0(n->data);
  Node* m = t->root;
  unsigned key = t->key;
  if (m->type == 0x16) {
    Flag f; f.b = true;
    Anim_EvaluateBoneTracks(m, &r, f, out);
    return;
  }
  FUN_00be6010(m, key, &r, out);
}
struct Use_ { Tree* t; int* o; Rec* r; };
void Use(Use_* u, int* o) { Tree_InsertLeafRecord(u->t, o, u->r + 1); Tree_InsertLeafRecord(u->t, o, u->r); }
