// STATUS: MATCH
// DOES: [Network] Lets go of the object at offset 0x2010 and stops listening to the network notice 0x11.
struct NotifyMgr {
  void Unregister(int id, void* cb, void* owner);
};
extern NotifyMgr* DAT_0153caac;
extern char LAB_004d8950;
typedef void (__stdcall *ReleaseFn)(void* obj);

struct Owner {
  char pad_0[0x2010];
  void* sub;
  void ReleaseSubobject();
};

// FUNCTION: 004d9590
void Owner::ReleaseSubobject() {
  void* p = sub;
  if (p != 0) {
    ((ReleaseFn)((*(void***)p)[1]))(p);
    sub = 0;
    DAT_0153caac->Unregister(0x11, &LAB_004d8950, this);
  }
}
