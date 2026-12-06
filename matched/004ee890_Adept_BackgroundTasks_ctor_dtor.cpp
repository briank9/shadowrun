// STATUS: MATCH
// FUNCTION: 004ee890
extern char Adept_BackgroundTasks_vftable;
struct Sub {
  void* p0;
  void* list_head;
  int f8;
  void* Create();
};
struct BackgroundTasks {
  void* vptr;
  Sub sub;
  BackgroundTasks* ctor_dtor();
};
BackgroundTasks* BackgroundTasks::ctor_dtor()
{
  vptr = (void*)&Adept_BackgroundTasks_vftable;
  Sub* e = &sub;
  e->list_head = e->Create();
  e->f8 = 0;
  return this;
}
