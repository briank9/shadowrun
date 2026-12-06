// STATUS: 20.6% (422 bytes vs 422; out-array stack layout, the loop/branch order and register choice still differ)
// Child is the object passed in (param_1, esi). Parent is this (ecx, ebx). The child exposes a virtual
// that fills an out-array of groups; each group's list (+0x1e8, count word at +0x1ec) gets the child
// removed by swapping in the last entry. Then the child's slot (+0xc) is cleared, a refcount drops, and the
// slot's owner list may get the slot appended. A heap buffer from the out-array is freed through the TLS pool.
struct Pool {
  void FreeBlock(void* p, unsigned size, int tag);  // 0xa49ce0
};

struct Group {
  char pad_0[0x1e8];
  int* list;                 // +0x1e8
  unsigned short count;      // +0x1ec
};

struct Owner {
  char pad_0[0x40];
  int* data;                 // +0x40
  int count;                 // +0x44
  unsigned cap_flags;        // +0x48
};

struct Slot {
  char pad_0[0x18];
  Owner* owner;              // +0x18
  char pad_1c[0x22 - 0x1c];
  short index;               // +0x22
  void ClearSlot(void* child);  // 0xad1090
};

struct Child {
  void* vptr;                // +0x0
  short flags4;              // +0x4
  short refcount6;           // +0x6
  int field_8;               // +0x8
  Slot* slot;                // +0xc
};

struct OutFrame {
  Group** items;
  int count;
  int cap;
  unsigned flags;
};

struct Parent {
  char pad_0[0x78];
  int field_78;
  int field_7c;
  int counter_80;
  char pad_84[4];
  char flag_88;
  void Unregister(Child* child);
};

struct ActionList {
  void Rebuild();  // Sim_RebuildActionList
};

void List_NotifyAllChildren(void* a, void* b);
void* TlsGetValue(unsigned idx);
void Buffer_GrowDoubleCopy(void* p, int n);
extern unsigned DAT_0195b754;

// FUNCTION: 00aa7cf0
void Parent::Unregister(Child* child) {
  int i = 0;
  if (child->flags4 != 0) {
    child->refcount6 = child->refcount6 + 1;
  }
  this->counter_80 = this->counter_80 + 1;
  List_NotifyAllChildren(this, child);
  Group* buf[4];
  OutFrame out;
  out.items = buf;
  out.cap = 0;
  out.flags = 0x80000004;
  ((void (__thiscall*)(Child*, OutFrame*))((*(void***)child)[3]))(child, &out);
  if (0 < out.count) {
    do {
      Group* item = out.items[i];
      int idx = 0;
      if (item->count != 0) {
        do {
          if (item->list[idx] == (int)child) goto found;
          idx++;
        } while (idx < (int)item->count);
      }
      idx = -1;
    found:
      item->count = item->count - 1;
      item->list[idx] = item->list[item->count];
      i++;
    } while (i < out.count);
  }
  Slot* slot = child->slot;
  slot->ClearSlot(child);
  child->field_8 = 0;
  if (child->flags4 != 0) {
    child->refcount6 = child->refcount6 - 1;
    if (child->refcount6 == 0) {
      ((void (__thiscall*)(Child*, int))((*(void***)child)[0]))(child, 1);
    }
  }
  Owner* owner = slot->owner;
  if (slot->index == -1) {
    slot->index = (short)owner->count;
    if (owner->count == (int)(owner->cap_flags & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(&owner->data, 4);
    }
    owner->data[owner->count] = (int)slot;
    owner->count = owner->count + 1;
  }
  int n = out.cap;
  if (-1 < n) {
    void* tls = TlsGetValue(DAT_0195b754);
    ((Pool*)tls)->FreeBlock(out.items, (n & 0x3fffffff) * 4, 0x15);
  }
  this->counter_80 = this->counter_80 - 1;
  if (this->counter_80 == 0 && this->field_7c != 0 && this->flag_88 == 0) {
    this->field_7c = 0;
    ((ActionList*)this->field_78)->Rebuild();
  }
  if (child->flags4 != 0) {
    child->refcount6 = child->refcount6 - 1;
    if (child->refcount6 == 0) {
      ((void (__thiscall*)(Child*, int))((*(void***)child)[0]))(child, 1);
    }
  }
}
