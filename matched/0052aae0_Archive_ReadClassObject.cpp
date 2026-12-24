// STATUS: MATCH
// DOES: [Data] Reads an object of the level from a stream and creates it with the second create function of its class; reports errors to the log.
// NAME: Entity_CreateUnfinishedFromStream
struct Ctx { char pad_0[0xc]; int errors; };       // +0xc
void __cdecl Debug_SetByteFormatted(Ctx* ctx, const wchar_t* fmt, ...);   // 0x48f100

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);               // +0x18
  char pad_4[0xc];
  unsigned pos;                                    // +0x10
  unsigned end;                                    // +0x14
};

struct Obj;
struct ClassInfo {
  int d0;
  const wchar_t* name;                             // +0x4
  unsigned id;                                     // +0x8
  char pad_c[0x14];
  void* factorySet;                                // +0x20
  char pad_24[0x20];
  Obj* (__cdecl* factory)(void*);                  // +0x44
  ClassInfo* Find(unsigned* id);                   // 0x488d50
  bool IsA(ClassInfo* other);                      // 0x488ca0
};

struct Obj {
  virtual void v0();
  virtual void Load(Stream* s, unsigned* id, Ctx* ctx);   // +0x4
  virtual void v2();
  virtual void Finish(Ctx* ctx);                   // +0xc
  int f4;
  ClassInfo* cls;                                  // +0x8
  char pad_c[0x58];
  int f64;
};

// FUNCTION: 0052aae0
Obj* Archive_ReadClassObject(Stream* s, Ctx* ctx, void* a3, int a4, ClassInfo* base) {
  unsigned id;
  s->Read(&id, 4);
  ClassInfo* info = base->Find(&id);
  unsigned key = id;
  if (!info) {
    if (key)
      Debug_SetByteFormatted(ctx, L"Cannot find class %d:%d (version=%d), should be derived from %s",
                             (key >> 12) & 0xff, key & 0xfff, key >> 20, base->name);
  } else {
    unsigned ver = key >> 20;
    unsigned maxv = info->id >> 20;
    if (ver > maxv) {
      Debug_SetByteFormatted(ctx, L"Class %s cannot read version %d, must be <= %d)!", info->name, ver, maxv);
    } else if (!info->factorySet) {
      Debug_SetByteFormatted(ctx, L"Class %s need to set its ent factory", info->name);
    } else {
      Obj* (__cdecl* fn)(void*) = info->factory;
      Obj* o = fn(a3);
      if (!o) {
        Debug_SetByteFormatted(ctx, L"%s: Couldn't allocate a ent!", info->name);
        return 0;
      }
      int size;
      s->Read(&size, 4);
      o->f64 = a4;
      o->Load(s, &id, ctx);
      o->Finish(ctx);
      if (ctx->errors > 0) {
        Debug_SetByteFormatted(ctx, L"Class %s couldn't create a ent!", info->name);
        return o;
      }
      if (!o->cls->IsA(info))
        Debug_SetByteFormatted(ctx, L"Class %s shouldn't build a %s type object", info->name, o->cls->name);
      return o;
    }
  }
  int skip;
  s->Read(&skip, 4);
  s->pos += skip;
  if (s->pos > s->end) s->end = s->pos;
  return 0;
}
