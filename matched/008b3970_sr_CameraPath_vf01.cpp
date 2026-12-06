// STATUS: 26.8% frame size and prologue/EH frame match; the lookup object sits 0x18 higher than the original (err/lookup slot), so every stack offset and the register choice (param_3/param_4/this) differ; the vector rebuild logic is in place but not byte-matched
// FLAGS: /O2 /Gy /EHsc
// sr::CameraPath::vf01: resolves two resource handles, rebuilds two arrays (0x18 and 0x8 byte entries), creates two
// objects and stores them in the camera path; SEH frame and /GS cookie from the big local area.

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Xfer(void* p, int n);
};

struct Ctx {
  char pad_0[0xc];
  int field_c;
};

struct NodeRef {
  int h;
  void CopyFrom(NodeRef* src);
  void Assign(int h);
};

struct ParamErrorBase {
  void* field_00;
  void* field_04;
  int field_08;
  int field_0c;
  ParamErrorBase();
  ~ParamErrorBase();
};

struct Entry18 {
  NodeRef r0;
  unsigned char b4;
  int c8;
  NodeRef r0c;
  unsigned char b10;
  int f14;
};

struct Entry8 {
  int a;
  int b;
};

struct Obj50 {
  void* Init(int h, void* a, void* b);
};

struct Obj3c {
  void* Init(void* a);
};

extern unsigned int DAT_01959e08;
extern unsigned int DAT_01277b08;
extern unsigned int DAT_01277b0c;
extern unsigned int DAT_011e86d8;
extern unsigned int DAT_011e86e0;

int __cdecl Resource_LoadAndPublish(void* p, ParamErrorBase* err);
void __stdcall Mem_FreeOrRelease(void* p, unsigned int heap);
void* __cdecl Array_Alloc(unsigned int size, unsigned int* info);
void* __cdecl Obj_Alloc(unsigned int size);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, unsigned int count, void (*dtor)(void*));
void __stdcall _eh_vector_constructor_iterator_(void* p, unsigned int size, unsigned int count, void (*ctor)(void*), void (*dtor)(void*));
void Entry18_Ctor(void* p);
void Entry18_Dtor(void* p);

struct Lookup {
  int field_00;
  void* owner;
  unsigned char big[0x6604];
  int Find(unsigned int* key, unsigned int tbl, Ctx* c);
};

struct CameraPath {
  char pad_0[0x10];
  int field_10;
  int field_14;
  void* field_18;
  void* field_1c;
  int field_20;
  int field_24;
  Entry18* field_28;
  int field_2c;
  int field_30;
  int field_34;
  Entry8* field_38;
  int field_3c;
  NodeRef field_40;
  NodeRef field_44;
  char pad_48[0x8];
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
  void Stub_46d8a0(Stream* s, unsigned int idx);
};

// FUNCTION: 008b3970
void CameraPath::vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4) {
  CameraPath* local_6630 = this;
  unsigned int idx;
  {
    Lookup lk;
    lk.owner = this;
    idx = lk.Find(param_3, DAT_01959e08, param_4);
  }
  Stub_46d8a0(param_2, idx);
  if (param_4->field_c <= 0) {
    int* puVar1 = &field_10;
    param_2->Xfer(puVar1, 8);
    if ((0x1fffff < (*param_3 & 0xfff00000)) &&
        ((field_10 != (int)DAT_01277b08 || field_14 != (int)DAT_01277b0c))) {
      ParamErrorBase err;
      int h1 = Resource_LoadAndPublish(puVar1, &err);
      if (err.field_0c < 1) {
        field_44.Assign(h1);
        int h2 = Resource_LoadAndPublish((void*)(h1 + 0x40), &err);
        field_40.Assign(h2);
        if (field_24 < 1) {
          field_24 = 1;
        }
        if (field_2c < 1) {
          int old20 = field_20;
          unsigned int uVar3 = field_24;
          if (uVar3 != (unsigned int)field_2c) {
            if ((int)uVar3 < 1) {
              if (field_28 != 0) {
                Entry18* p = field_28;
                _eh_vector_destructor_iterator_((char*)p - 4, 0x18, *((unsigned int*)p - 1), Entry18_Dtor);
                Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
              }
              field_28 = 0;
            } else {
              unsigned int size = uVar3 * 0x18 + 4;
              char* raw = (char*)Array_Alloc(size, &DAT_011e86e0);
              Entry18* np = 0;
              if (raw != 0) {
                *(unsigned int*)raw = uVar3;
                _eh_vector_constructor_iterator_(raw + 4, 0x18, uVar3, Entry18_Ctor, Entry18_Dtor);
                np = (Entry18*)(raw + 4);
              }
              if (field_28 != 0) {
                int n = old20;
                if (field_2c <= n) n = field_2c;
                for (int i = n; i != 0; i--) {
                  Entry18* d = np + (i - 1);
                  Entry18* s = field_28 + (i - 1);
                  d->r0.CopyFrom(&s->r0);
                  d->b4 = s->b4;
                  d->c8 = s->c8;
                  d->r0c.CopyFrom(&s->r0c);
                  d->b10 = s->b10;
                  d->f14 = s->f14;
                }
                _eh_vector_destructor_iterator_((char*)field_28 - 4, 0x18, *((unsigned int*)field_28 - 1), Entry18_Dtor);
                Mem_FreeOrRelease((char*)field_28 - 4, DAT_011e86d8);
              }
              field_28 = np;
            }
            field_2c = uVar3;
          }
        }
        field_20 = 1;
        field_28->r0.Assign(h2);
        field_28->r0c.Assign(h2);
        if (field_34 < 1) {
          field_34 = 1;
        }
        if (field_3c < 1) {
          unsigned int uVar3 = field_34;
          int old30 = field_30;
          if (uVar3 != (unsigned int)field_3c) {
            if ((int)uVar3 < 1) {
              Mem_FreeOrRelease(field_38, DAT_011e86d8);
              field_38 = 0;
            } else {
              Entry8* np = (Entry8*)Array_Alloc(uVar3 * 8, &DAT_011e86e0);
              if (field_38 != 0) {
                int n = old30;
                if (field_3c <= n) n = field_3c;
                for (int i = n; i != 0; i--) {
                  np[i - 1].a = field_38[i - 1].a;
                  np[i - 1].b = field_38[i - 1].b;
                }
                Mem_FreeOrRelease(field_38, DAT_011e86d8);
              }
              field_38 = np;
            }
            field_3c = uVar3;
          }
        }
        local_6630->field_30 = 1;
        Entry8* e8 = local_6630->field_38;
        e8[0].a = (int)((char*)local_6630 + 0x48);
        e8[0].b = h2;
        Obj50* pA = (Obj50*)Obj_Alloc(0x50);
        local_6630->field_18 = pA ? pA->Init(h1, &local_6630->field_30, &local_6630->field_20) : 0;
        Obj3c* pB = (Obj3c*)Obj_Alloc(0x3c);
        local_6630->field_1c = pB ? pB->Init(&local_6630->field_30) : 0;
      }
    }
  }
}
