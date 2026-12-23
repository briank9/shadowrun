// STATUS: 61.1% every instruction right except constant 1: original keeps it in ebx (EH state twice, cmp word), ours uses immediates; a dead (int)p > 1 test after the release gives ebx but leaves one extra cmp
// NOTE: the lock release reads g_mgr through a volatile pointer to force the second load the original has (a no-code knob).
// sr::Phenomena::~Phenomena: listener ref at +0x70 (unregistered under the global sync lock when shared),
// then the tree at +0x2c (_Tidy: erase(begin,end), free head), then the Component base dtor.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct RefObj {
  virtual void Release(int mode);
  short count4;
  short refcount6;
  void DecrementRefAndRelease();          // 0xac1820
};
struct Listeners { void Remove(RefObj* p); };   // 0xaa4990
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; char pad_134[0x154 - 0x134]; Listeners* listeners; };
extern Mgr* g_mgr;
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { Mgr* w = *(Mgr* volatile*)&g_mgr; w->sync.Leave(); }
};

struct ListenerRef {
  RefObj* p;
  __forceinline ~ListenerRef() {
    if (p) {
      if (p->refcount6 > 1) {
        Mgr* m = g_mgr;
        Lock lock;
        m->listeners->Remove(p);
      }
      p->DecrementRefAndRelease();
    }
  }
};

struct TNode { TNode* left; };
struct TIter { TNode* n; TIter(TNode* x) : n(x) {} };
struct Tree {
  int alval;
  TNode* head;
  unsigned size;
  TIter erase(TIter first, TIter last);   // 0x883f00
  ~Tree() {
    erase(TIter(head->left), TIter(head));
    Mem_FreeOrRelease(head, DAT_011e86d8);
    head = 0;
    size = 0;
  }
};

namespace sr {
struct Component {
  virtual ~Component();                    // 0x885830
  char pad_4[0x28];
};
struct Phenomena : Component {
  Tree tree;                               // +0x2c
  char pad_38[0x70 - 0x38];
  ListenerRef ref;                         // +0x70
  virtual ~Phenomena();
};

// FUNCTION: 00884840
Phenomena::~Phenomena()
{
}
}
