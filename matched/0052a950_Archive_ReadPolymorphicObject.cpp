// STATUS: 16.2% prologue/register allocation differs (original loads ar into edi after pushes, ti in esi); call structure and branches are in place
// FLAGS: /O2 /GS- /Gy /EHsc

struct Archive {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void Read(void* buf, unsigned int n);
  char pad_4[0xc];
  int pos;    // +0x10
  int max;    // +0x14
};

struct Ctx {
  char pad_0[0xc];
  int field_c;
};

struct Node {
  virtual void vf0();
  virtual void Serialize(Archive* ar, void* classRef, Ctx* ctx);  // slot 1 (+4)
  virtual void vf2();
  virtual void Init(Ctx* ctx);                                     // slot 3 (+0xc)
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  int* field_8;     // typeinfo
  char pad_c[0x58];
  int field_64;
};

struct TypeInfo;

struct ClassEntry {
  int pad_0;
  const wchar_t* name;       // +4
  unsigned int version_word; // +8
  char pad_c[0x14];
  Node* (*factory)(Archive*); // +0x20
};

struct TypeInfo {
  char pad_0[4];
  const wchar_t* name;       // +4
  char pad_8[0x1c];
  ClassEntry* LookupHandle(unsigned int* out);
  char IsAncestorOf(ClassEntry* e);
};

void Debug_SetByteFormatted(Ctx* ctx, const wchar_t* fmt, ...);

// FUNCTION: 0052a950
Node* Archive_ReadPolymorphicObject(unsigned int ar, Ctx* ctx, Archive* a3, int a4, TypeInfo* ti) {
  Archive* p = (Archive*)ar;

  p->Read((void*)&ar, 4);
  ClassEntry* e = ti->LookupHandle((unsigned int*)&ar);
  unsigned int cls = (unsigned int)ar;
  if (e == 0) {
    if (cls != 0) {
      Debug_SetByteFormatted(ctx, L"Cannot find class %d:%d (version=%d), should be derived from %s",
                             (cls >> 12) & 0xff, cls & 0xfff, cls >> 20, ti->name);
    }
  } else {
    unsigned int ver = e->version_word >> 20;
    if (ver < (cls >> 20)) {
      Debug_SetByteFormatted(ctx, L"Class %s cannot read version %d, must be <= %d)!",
                             e->name, cls >> 20, ver);
    } else {
      if (e->factory != 0) {
        Node* n = e->factory(a3);
        if (n == 0) {
          Debug_SetByteFormatted(ctx, L"%s: Couldn't allocate a node!", e->name);
          return 0;
        }
        int tmp;
        p->Read(&tmp, 4);
        n->field_64 = a4;
        n->Serialize((Archive*)ar, (void*)&ar, ctx);
        n->Init(ctx);
        if (ctx->field_c > 0) {
          Debug_SetByteFormatted(ctx, L"Class %s couldn't create a node!", e->name);
          return n;
        }
        if (!ti->IsAncestorOf(e)) {
          Debug_SetByteFormatted(ctx, L"Class %s shouldn't build a %s type object",
                                 e->name, n->field_8[1]);
        }
        return n;
      }
      Debug_SetByteFormatted(ctx, L"Class %s need to set its node factory", e->name);
    }
  }
  int size;
  p->Read(&size, 4);
  p->pos += size;
  if (p->pos > p->max) {
    p->max = p->pos;
  }
  return 0;
}
