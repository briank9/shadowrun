// STATUS: 60.2% one extra mov left (entry pointer loaded a second time before the notify call, 266 against 262 bytes); owner now spilled as in the original
// DOES: [Core] Finds the registry entry whose handle resolves to the given object, notifies the owner with the entry's argument, removes and frees the entry, then removes the object by handle id.
struct Obj {
  void ClearFourFields();
};

struct Owner {
  virtual void s000();
  virtual void s001();
  virtual void s002();
  virtual void s003();
  virtual void s004();
  virtual void s005();
  virtual void s006();
  virtual void s007();
  virtual void s008();
  virtual void s009();
  virtual void s00a();
  virtual void s00b();
  virtual void s00c();
  virtual void s00d();
  virtual void s00e();
  virtual void s00f();
  virtual void s010();
  virtual void s011();
  virtual void s012();
  virtual void s013();
  virtual void s014();
  virtual void s015();
  virtual void s016();
  virtual void s017();
  virtual void s018();
  virtual void s019();
  virtual void s01a();
  virtual void s01b();
  virtual void s01c();
  virtual void s01d();
  virtual void s01e();
  virtual void s01f();
  virtual void s020();
  virtual void s021();
  virtual void s022();
  virtual void s023();
  virtual void s024();
  virtual void s025();
  virtual void s026();
  virtual void s027();
  virtual void s028();
  virtual void s029();
  virtual void s02a();
  virtual void s02b();
  virtual void s02c();
  virtual void s02d();
  virtual void s02e();
  virtual void s02f();
  virtual void s030();
  virtual void s031();
  virtual void s032();
  virtual void s033();
  virtual void s034();
  virtual void s035();
  virtual void s036();
  virtual void s037();
  virtual void s038();
  virtual void s039();
  virtual void s03a();
  virtual void s03b();
  virtual void s03c();
  virtual void s03d();
  virtual void s03e();
  virtual void s03f();
  virtual void s040();
  virtual void s041();
  virtual void s042();
  virtual void s043();
  virtual void s044();
  virtual void s045();
  virtual void s046();
  virtual void s047();
  virtual void s048();
  virtual void s049();
  virtual void s04a();
  virtual void s04b();
  virtual void s04c();
  virtual void s04d();
  virtual void s04e();
  virtual void s04f();
  virtual void s050();
  virtual void s051();
  virtual void s052();
  virtual void s053();
  virtual void s054();
  virtual void s055();
  virtual void s056();
  virtual void s057();
  virtual void s058();
  virtual void s059();
  virtual void s05a();
  virtual void s05b();
  virtual void s05c();
  virtual void s05d();
  virtual void s05e();
  virtual void s05f();
  virtual void s060();
  virtual void s061();
  virtual void s062();
  virtual void s063();
  virtual void s064();
  virtual void s065();
  virtual void s066();
  virtual void s067();
  virtual void s068();
  virtual void s069();
  virtual void s06a();
  virtual void s06b();
  virtual void s06c();
  virtual void s06d();
  virtual void s06e();
  virtual void s06f();
  virtual void s070();
  virtual void s071();
  virtual void s072();
  virtual void s073();
  virtual void s074();
  virtual void s075();
  virtual void s076();
  virtual void s077();
  virtual void s078();
  virtual void s079();
  virtual void s07a();
  virtual void s07b();
  virtual void s07c();
  virtual void s07d();
  virtual void s07e();
  virtual void s07f();
  virtual void s080();
  virtual void s081();
  virtual void s082();
  virtual void s083();
  virtual void s084();
  virtual void s085();
  virtual void s086();
  virtual void s087();
  virtual void s088();
  virtual void s089();
  virtual void s08a();
  virtual void s08b();
  virtual void s08c();
  virtual void s08d();
  virtual void s08e();
  virtual void s08f();
  virtual void s090();
  virtual void s091();
  virtual void s092();
  virtual void s093();
  virtual void s094();
  virtual void s095();
  virtual void s096();
  virtual void s097();
  virtual void s098();
  virtual void s099();
  virtual void s09a();
  virtual void s09b();
  virtual void s09c();
  virtual void s09d();
  virtual void s09e();
  virtual void s09f();
  virtual void s0a0();
  virtual void s0a1();
  virtual void s0a2();
  virtual void s0a3();
  virtual void s0a4();
  virtual void s0a5();
  virtual void s0a6();
  virtual void s0a7();
  virtual void s0a8();
  virtual void s0a9();
  virtual void s0aa();
  virtual void s0ab();
  virtual void s0ac();
  virtual void s0ad();
  virtual void s0ae();
  virtual void s0af();
  virtual void s0b0();
  virtual void s0b1();
  virtual void s0b2();
  virtual void s0b3();
  virtual void s0b4();
  virtual void Notify(int a);   // +0x2d4
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// NOTE: Tn and the empty barrier tests emit no code; the entry pointer is read again as volatile so that the owner is kept on the stack, as in the original.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
  void* o = p->obj; unsigned t = p->tag;
  HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 b = hh; unsigned __int64 a = e.tag; if (a == b) return e.obj;
  return 0;
}
__forceinline void ResolveTo(Owner*& out, HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) { out = (Owner*)e.obj; return; }
  out = 0;
}
struct Entry {
  unsigned h;   // +0
  int arg;      // +4
};

struct Node {
  Node* next;
  Node* prev;
  Entry* val;   // +8
};

struct EntryList {
  int alloc;    // +0xd8
  Node* head;   // +0xdc
  void RemoveByKey(Entry** key);
};

void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

typedef void (__thiscall* NotifyFn)(void*, int);

struct Registry {
  char pad_0[0x38];
  unsigned h;         // +0x38
  char pad_3c[0xd8 - 0x3c];
  EntryList list;     // +0xd8
  void RemoveByHandleId(Obj* p);
  void NotifyAndRemove(Obj* p);
};

// FUNCTION: 0087ba80
void Registry::NotifyAndRemove(Obj* p)
{
  p->ClearFourFields();
  Owner* owner; ResolveTo(owner, &g_HandleTable[h & 0xffff], h);
  for (Node* n = list.head->next; n != list.head; n = n->next) {
    Entry* e = n->val; volatile HandleEntry v; volatile HandleEntry* q = &g_HandleTable[e->h & 0xffff]; void* ob = q->obj; unsigned t = q->tag; v.obj = ob; unsigned hh = e->h; unsigned* c = *(unsigned* volatile*)&e; v.tag = t;
    unsigned __int64 a = v.tag; unsigned __int64 b = hh; Obj* f; if (a == b) f = (Obj*)v.obj; else f = 0; if (f == p) { if (n) _ReadWriteBarrier(); else _ReadWriteBarrier(); owner->Notify((int)c[1]); list.RemoveByKey(&e); Mem_FreeOrRelease(e, g_heap); break; }
  }
  RemoveByHandleId(p);
}
