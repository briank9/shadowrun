// STATUS: 51.8% find-loop + vtable call; the original keeps this in edi and loads the vec fields via esi/edi
struct WEntry { unsigned key; void* val; };
struct WVec { unsigned pad; WEntry* b; WEntry* e; void __thiscall Erase(unsigned k); };
struct WList { void __thiscall Remove(unsigned k); };
struct WObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f10(int); };
struct WEng {
  char p0[0xa0];
  WVec vec;
  char p1[0xe0 - 0xa0 - sizeof(WVec)];
  WList lst;
  int Fn(unsigned id);
};
// FUNCTION: 009b04a0
int WEng::Fn(unsigned id) {
  WEng* self = this;
  WVec* pv = &self->vec;
  WEntry* p = pv->b;
  bool bl = false;
  if (p != pv->e) {
    do {
      if (p->key == id) break;
      p++;
    } while (p != pv->e);
  }
  if (p != pv->e) {
    WObj* o = (WObj*)p->val;
    if (o) {
      o->f10(0);
      pv->Erase(id);
      bl = true;
    }
  }
  self->lst.Remove(id);
  if (bl) ((WObj*)self)->v2();
  return 1;
}
