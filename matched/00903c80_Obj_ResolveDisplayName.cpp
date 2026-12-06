// STATUS: 25.6% prologue/EH frame, cookie and the first lookups match; the Vec3 copy (movq vs 3x movss), bVar3/nameVal stack slots (0x17/0x18 vs 0x1b/0x1c), the vtable register choice and the color/blend float tail differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec3 { float x, y, z; };

extern char* DAT_0126deec;
extern unsigned _DAT_01942100;
extern float DAT_019420f0;
extern float DAT_019420f4;
extern float DAT_019420f8;
extern float DAT_019420fc;
extern void* DAT_011e86d8;

char __cdecl Ustr_Compare(int* slot, int value);
void __stdcall Mem_FreeOrRelease(int p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);


struct Obfs {
  int field_0;
  void Assign(const wchar_t* s);   // thiscall, 0x467860
};

struct __declspec(align(16)) Buf48 { float f[12]; };

struct RefStr {
  int p;
  RefStr() : p(0) {}
  ~RefStr() {
    if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
      Mem_FreeOrRelease(p - 4, DAT_011e86d8);
  }
};

struct Dec {
  int DecodeA();                   // thiscall, 0x4ea990
};

struct Entry {
  char pad_0[0x20];
  Dec field_20;
};

struct Finder {
  Entry* Find(Vec3* v, float r, int flags);   // thiscall, 0x58ceb0
};

struct Ctx {
  void Wrap(void* a, int b, int c, void* out);   // thiscall, 0x78cdd0
  void Fmt(int a, void* b, int* c, float* d, int e, float f);   // thiscall, 0x78d000
};

struct Iface2 { void* vf[36]; };
struct Iface3 { void* vf[65]; };

typedef void* (__thiscall *VFn0)(void* self);
typedef void* (__thiscall *VFn1)(void* self, void* out);

struct Obj {
  char pad_0[0x18];
  Ctx* field_18;
  char pad_1c[0x1b8 - 0x1c];
  char field_1b8[8];
  int field_1c0;
  int field_1c4;
  int field_1c8;
  int field_1cc;
  float field_1d0, field_1d4, field_1d8, field_1dc;
  float field_1e0, field_1e4, field_1e8, field_1ec;
  float field_1f0, field_1f4, field_1f8;
  char pad_1fc[0x2e8 - 0x1fc];
  int field_2e8;
  int field_2ec;
  float field_2f0;
  float field_2f4;
  char field_2f8;

  void ResolveDisplayName(int a, Iface2* p2, Iface3* p3);
};

// FUNCTION: 00903c80
void Obj::ResolveDisplayName(int a, Iface2* p2, Iface3* p3) {
  volatile bool bVar3;
  Buf48 out;
  Obfs name;
  VFn0* vt3 = *(VFn0**)p3;
  VFn0 f0 = vt3[64];
  Finder* fd = (Finder*)f0(p3);
  VFn1* vt2 = *(VFn1**)p2;
  VFn1 f1 = vt2[35];
  char* info = (char*)f1(p2, &out);
  Vec3 pos = *(Vec3*)(info + 0x24);
  Entry* e = fd->Find(&pos, 0.0f, 0);
  if (e == 0) e = fd->Find(&pos, 1.0f, 0);
  RefStr nameVal;
  bVar3 = false;
  if (e == 0) {
    name.Assign(L"UNKNOWN");
    bVar3 = true;
  } else {
    Dec* d = &e->field_20;
    if (d->DecodeA() == 0) {
      name.Assign(L"UNNAMED");
      bVar3 = true;
    } else {
      name.Assign((const wchar_t*)d->DecodeA());
    }
  }
  if (Ustr_Compare(&field_2e8, nameVal.p) != 0) {
    if (field_2e8 != 0) {
      if (InterlockedDecrement((long volatile*)(field_2e8 - 4)) == 0)
        Mem_FreeOrRelease(field_2e8 - 4, DAT_011e86d8);
    }
    field_2e8 = nameVal.p;
    if (nameVal.p != 0) InterlockedIncrement((long volatile*)(nameVal.p - 4));
    field_2ec = 0;
    field_2f4 = field_1f0;
    field_2f8 = 1;
    field_2f0 = (float)*(double*)(DAT_0126deec + 0x30);
  }
  float col[4];
  float fVar8 = 0.0f;
  if (bVar3) {
    if (field_2f8 == 0) {
      field_2ec = 0;
      field_2f4 = field_1f0;
      field_2f8 = 1;
      field_2f0 = (float)*(double*)(DAT_0126deec + 0x30);
    }
    if ((_DAT_01942100 & 1) == 0) {
      _DAT_01942100 = _DAT_01942100 | 1;
      DAT_019420f0 = 1.0f;
      DAT_019420f4 = 0.0f;
      DAT_019420f8 = 0.0f;
      DAT_019420fc = 1.0f;
    }
    col[3] = DAT_019420fc;
    col[0] = DAT_019420f0;
    col[1] = DAT_019420f4;
    col[2] = DAT_019420f8;
  } else {
    col[0] = field_1d0;
    col[1] = field_1d4;
    col[2] = field_1d8;
    col[3] = field_1dc;
  }
  if (field_2f8 != 0) {
    if ((double)field_2f4 <= *(double*)(DAT_0126deec + 0x30) - (double)field_2f0) {
      field_2ec = field_2ec + 1;
      int iVar5 = field_2ec;
      if (2 < iVar5) field_2f8 = 0;
      if (iVar5 == 1) {
        field_2f4 = field_1f8;
        field_2f0 = (float)*(double*)(DAT_0126deec + 0x30);
      } else if (iVar5 == 2) {
        field_2f4 = field_1f4;
        field_2f0 = (float)*(double*)(DAT_0126deec + 0x30);
      }
    }
    float absf = field_2f4 < 0.0f ? -field_2f4 : field_2f4;
    if (absf > 0.0001f) {
      fVar8 = ((float)*(double*)(DAT_0126deec + 0x30) - field_2f0) / field_2f4;
      if (fVar8 > 1.0f) fVar8 = 1.0f;
    }
    int iVar5 = field_2ec;
    if (iVar5 == 1) fVar8 = 1.0f;
    else if (iVar5 == 2) fVar8 = 1.0f - fVar8;
    else if (iVar5 == 3) fVar8 = 0.0f;
    float fVar2 = 1.0f - fVar8;
    col[0] = field_1e0 * fVar8 + fVar2 * col[0];
    col[1] = field_1e4 * fVar8 + fVar2 * col[1];
    col[2] = field_1e8 * fVar8 + col[2] * fVar2;
    col[3] = field_1ec * fVar8 + col[3] * fVar2;
  }
  int buf[2];
  field_18->Wrap(field_1b8, field_1c4, field_1c8, buf);
  field_18->Fmt(field_1cc, buf, &nameVal.p, col, field_1c0, 1.0f);
}
