// STATUS: MATCH
// DOES: [Files] Loads a menu file and waits until it is there.
// NAME: CSRResourceReader::LoadAndWait
struct Task { void* p; ~Task(); };
struct Ctx { bool done; struct Obj* self; };
void Task_Callback(Ctx* c);
Task Task_Create(int id, void (*fn)(Ctx*), Ctx* ctx, int a, int b);
void Task_Submit(void* q, Task* t);
void Thread_Sleep(float s);

struct Queue { virtual void v0(); virtual void* Get(); };

struct Obj {
  char pad[0x10];
  Queue* queue;
  int busy;
  void RunAndWaitFlag();
};

// FUNCTION: 0045c900
void Obj::RunAndWaitFlag() {
  if (busy != 0) return;
  Ctx ctx;
  ctx.done = false;
  ctx.self = this;
  {
    Task t = Task_Create(0x7e, Task_Callback, &ctx, 0, 0);
    Task_Submit(queue->Get(), &t);
  }
  while (!ctx.done)
    Thread_Sleep(1.0f);
}
