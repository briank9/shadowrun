// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Frees all texture pages of a font whose letters are no longer needed.
// NAME: XuiFont_FreeUnusedPages
void __stdcall Release_IfNotNull(void* p);
void __stdcall SafeFree_Object(void* p);

struct Gate { int CanAdvance(); };
struct Node {
  int _0;
  Gate* gate;        // +0x04
  char pad_8[0xc];
  Node* next;        // +0x14
  char pad_18[0x10];
  char flag;         // +0x28
};
struct IObj { virtual void s0(); virtual void s1(); virtual void __stdcall Release(); };
struct Bucket { IObj* obj; Node* head; };
struct Pool { void ReleaseNode(Gate* g); void PushOrRelease(Node* n); };
extern Pool g_pool;

struct Table {
  char pad_0[0x40];
  Bucket** buckets;        // +0x40
  unsigned short count;    // +0x44
  void UnlinkGate(Gate* g);
  void RemoveGate(Gate* g);
  void Unlink(Node* n);
  int ClearAndShrink();
};

// FUNCTION: 00ba878e
int Table::ClearAndShrink()
{
  unsigned short remaining = count;
  for (int i = 0; i < count; i++) {
    Node* n;
    for (n = buckets[i]->head; n != 0; n = n->next) {
      if (n->gate != 0 && n->gate->CanAdvance() == 0)
        goto next;
    }
    n = buckets[i]->head;
    while (n != 0) {
      Node* nx = n->next;
      if (n->flag == 0) {
        UnlinkGate(n->gate);
        RemoveGate(n->gate);
        g_pool.ReleaseNode(n->gate);
      }
      Unlink(n);
      g_pool.PushOrRelease(n);
      n = nx;
    }
    buckets[i]->obj->Release();
    SafeFree_Object(buckets[i]);
    buckets[i] = 0;
    remaining--;
  next:;
  }
  if (remaining == 0) {
    Release_IfNotNull(buckets);
    SafeFree_Object(buckets);
    buckets = 0;
    count = 0;
  } else if (remaining < count) {
    int j = 0;
    Bucket** p = buckets;
    while (*p != 0) { j++; p++; }
    for (int k = j + 1; k < count; k++) {
      if (buckets[k] != 0) {
        buckets[j] = buckets[k];
        j++;
      }
    }
    count = remaining;
  }
  return 0;
}
