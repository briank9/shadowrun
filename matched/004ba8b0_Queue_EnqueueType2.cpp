// STATUS: 95.7% last differs: mov edx,[eax+8] instead of mov eax,[eax+8] for the f24 advance (register choice not fixed)
struct Node {
  char pad_0[4];
  int f4;      // +0x04
  Node* f8;    // +0x08
  char pad_c[0x10];
  int f1c;     // +0x1c
};

struct Queue {
  char pad_0[0x24];
  Node* f24;   // +0x24
  Node* Append(float v);
  void EnqueueType2(float v, int x);
};

// FUNCTION: 004ba8b0
void Queue::EnqueueType2(float v, int x) {
  Node* n = Append(v);
  n->f1c = x;
  n->f4 = 2;
  if (f24)
    f24 = f24->f8;
}
