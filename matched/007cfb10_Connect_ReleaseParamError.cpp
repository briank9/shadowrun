// STATUS: MATCH
// DOES: [Loading] Background job that loads a level and frees its order.
// NAME: LevelLoadJob_Run
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_11e86d8;

struct Target { void Notify(int v); };
struct Conn {
  char pad_0[0x68];
  int state;                     // +0x68
  char pad_6c[0x1138 - 0x6c];
  Target* target;                // +0x1138
};
struct Owner { void Release(void* a, void* b); };

struct Param {
  Owner* owner;   // +0
  Conn* conn;     // +4
  int a;          // +8
  int b;          // +c
  void Destroy();
};

// FUNCTION: 007cfb10
void Connect_ReleaseParamError(Param* p)
{
  p->owner->Release(&p->a, &p->b);
  {
    NetLock lock;
    Conn* c = p->conn;
    if (c && c->state == 7 && c->target)
      c->target->Notify(1);
  }
  p->Destroy();
  Mem_FreeOrRelease(p, g_heap_11e86d8);
}
