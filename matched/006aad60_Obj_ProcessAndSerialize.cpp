// STATUS: 5.6% partial: prologue/SEH/align(16) frame and the call chain are in, but the frame is too small (0x48 vs 0xd8 bytes) because the Ghidra locals are not live; the big local copies are missing
// Obj_ProcessAndSerialize: cdecl(src, dst) -> bool. Copies transform/float fields src->dst, fills a packet from
// state, calls virtuals on dst, resolves handles and frees temporary refcounted buffers.

extern void* g_heap;                                   // DAT_011e86d8
struct HEnt { void* obj; int check; };
extern HEnt g_HandleTable[];                           // stride 8, check at +4 (0x011e8cf0)
extern char* g_Scene;                                  // DAT_012790c4

__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Sub6a5130 { void* get(); };
struct Sub6a87c0 { void run(void* m); };
struct CtxObj { int* find(void* out, int id, int flag); };
void Math_TransformVecBlock();
void Obj_SetSourceRefs(void* p);
void Class_SetResourceRefs(int a, int b);
void Packet_FillFromState(int id, unsigned char flag, unsigned char flag2, int* out);

static inline void* HandleGet(int h) {
  HEnt* e = &g_HandleTable[h & 0xffff];
  return (e->check == h) ? e->obj : 0;
}

#define IAT(p, off) (*(int*)((char*)(p) + (off)))
#define FAT(p, off) (*(float*)((char*)(p) + (off)))
#define BAT(p, off) (*(unsigned char*)((char*)(p) + (off)))
#define VT(o) (*(void***)(o))

// refcounted buffer (header word at -4): the destructor drops the reference
struct __declspec(align(16)) Mtx16 { float v[4]; };
struct RcBuf {
  char* p;
  RcBuf() : p(0) {}
  ~RcBuf() {
    if (p != 0 && InterlockedDecrement((long*)(p - 4)) == 0) Mem_FreeOrRelease(p - 4, g_heap);
  }
};

// FUNCTION: 006aad60
bool Obj_ProcessAndSerialize(char* param_1, char* param_2) {
  char* t = *(char**)(param_1 + 0x50);
  if (t != 0) {
    if (param_2 == 0) {
      *(int*)(t + 8) = 0;
    } else {
      *(int*)(t + 8) = IAT(param_2, 4);
    }
    *(unsigned char*)t = 0;
    *(int*)(t + 4) = 0;
  }
  if (param_2 == 0) return false;

  int local_34[2];
  char auStack_2c[12];
  RcBuf rcLocal;
  Mtx16 mtxLocal;
  mtxLocal.v[0] = 0.0f;
  int iStack_b8 = 0, iStack_b4 = 0, iStack_a8 = 0;

  ((void (__thiscall*)(void*, void*))VT(param_2)[0xf0 / 4])(param_2, param_1 + 0x84);
  FAT(param_2, 0xdc) = FAT(param_1, 0x8c);
  FAT(param_2, 0xe0) = FAT(param_1, 0x90);
  FAT(param_2, 0xe4) = FAT(param_1, 0x94);
  CtxObj* ctx = (CtxObj*)((Sub6a5130*)(param_2 + 0x1c))->get();
  int* piVar3 = ctx->find(local_34, IAT(param_1, 0x88), 0);
  IAT(param_2, 0x120) = piVar3[0];
  IAT(param_2, 0x124) = piVar3[1];
  piVar3 = ctx->find(auStack_2c, IAT(param_1, 0x88), 1);
  IAT(param_2, 0x118) = piVar3[0];
  IAT(param_2, 0x11c) = piVar3[1];
  ((void (__thiscall*)(void*, void*, int))VT(param_1)[0x30 / 4])(param_1, param_2, BAT(ctx, 0xb8));

  int i = 0;
  unsigned char flagByte = 0;
  if (IAT(param_2, 0x13c) > 0) {
    do {
      if (*(char*)(IAT(param_2, 0x138) + i) != 0) { flagByte = 1; break; }
      i++;
    } while (i < IAT(param_2, 0x13c));
  }

  unsigned char aiStack_dc[4] = {1, 1, 0, 0};
  Packet_FillFromState(IAT(param_1, 0x88), BAT(param_1, 0x82), flagByte, (int*)aiStack_dc);
  (void)iStack_a8;

  int* p50 = (int*)IAT(param_2, 0x140);
  if (p50 != 0 && InterlockedDecrement((long*)((char*)p50 - 4)) == 0) {
    Mem_FreeOrRelease((char*)p50 - 4, g_heap);
  }
  IAT(param_2, 0x140) = 0;
  IAT(param_2, 0x174) = IAT(param_1, 0x88);
  ((void (__thiscall*)(void*, void*))VT(param_2)[0x90 / 4])(param_2, &mtxLocal);
  BAT(param_2, 0xf8) = BAT(param_1, 0xa8);
  FAT(param_2, 0xec) = FAT(param_1, 0x9c);
  FAT(param_2, 0xf0) = FAT(param_1, 0xa0);
  FAT(param_2, 0xf4) = FAT(param_1, 0xa4);
  ((void (__thiscall*)(void*, void*))VT(param_2)[0x14c / 4])(param_2, param_1);
  if (BAT(param_1, 0xa9) != 0) {
    ((Sub6a87c0*)param_2)->run(&mtxLocal);
  }

  int iVar2 = (int)HandleGet(IAT(param_1, 0x68));
  int iVar6 = 0;
  if (iVar2 != 0) iVar6 = IAT(iVar2, 4);
  IAT(param_2, 0x170) = iVar6;
  char* apiStack_f0_0 = (char*)HandleGet(IAT(param_1, 0x64));
  IAT(param_2, 0x16c) = apiStack_f0_0 == 0 ? 0 : IAT(apiStack_f0_0, 4);
  FAT(param_2, 0xe8) = FAT(param_1, 0x98);
  IAT(param_2, 0x160) = IAT(param_1, 0x7c);

  int* piVar3b = (int*)HandleGet(IAT(param_1, 0x60));
  if (piVar3b == 0 && BAT(param_1, 0x83) != 0 && apiStack_f0_0 != 0) {
    piVar3b = (int*)((void* (__thiscall*)(void*))VT(apiStack_f0_0)[0x98 / 4])(apiStack_f0_0);
  }
  int* piVar9 = 0;
  if (g_Scene != 0) piVar9 = (int*)HandleGet(IAT(g_Scene, 0x9c));
  if (piVar3b == 0) {
    if (g_Scene != 0) {
      piVar3b = (int*)((void* (__thiscall*)(void*, void*))VT(piVar9)[0xb0 / 4])(piVar9, 0);
      if (piVar3b == 0) piVar3b = piVar9;
      ((void (__thiscall*)(void*, void*))VT(piVar3b)[0x8c / 4])(piVar3b, param_2);
    }
  } else {
    ((void (__thiscall*)(void*, void*))VT(piVar3b)[0x8c / 4])(piVar3b, param_2);
  }

  if (BAT(param_1, 0x83) == 0) {
    ((void (__thiscall*)(void*, void*))VT(param_2)[0x90 / 4])(param_2, param_1 + 8);
    IAT(param_2, 0x28) = IAT(param_2, 0x28) & 0xfffffeff;
  } else if (apiStack_f0_0 == 0) {
    ((void (__thiscall*)(void*, void*))VT(param_2)[0x90 / 4])(param_2, param_1 + 8);
  } else {
    int a = (int)HandleGet(IAT(param_1, 0x6c));
    int b = (int)HandleGet(IAT(param_1, 0x74));
    int c = (int)HandleGet(IAT(param_1, 0x70));
    int d = (int)HandleGet(IAT(param_1, 0x78));
    if (a == 0) {
      if (b == 0) {
        Obj_SetSourceRefs(apiStack_f0_0);
        Math_TransformVecBlock();
      } else {
        Obj_SetSourceRefs(apiStack_f0_0);
        Class_SetResourceRefs(b, d);
        Math_TransformVecBlock();
      }
    } else {
      IAT(param_2, 0x28) = IAT(param_2, 0x28) | 0x100;
      IAT(param_2, 0xc0) = IAT(apiStack_f0_0, 4);
      IAT(param_2, 0x6c) = IAT(apiStack_f0_0, 4);
      IAT(param_2, 0x28) = IAT(param_2, 0x28) | 0x100;
      IAT(param_2, 0xc4) = IAT(a, 4);
      if (c == 0) {
        IAT(param_2, 0xcc) = 0;
        Math_TransformVecBlock();
      } else {
        IAT(param_2, 0xcc) = IAT(c, 4);
        Math_TransformVecBlock();
      }
    }
  }
  ((void (__thiscall*)(void*, int, int))VT(param_2)[0xb8 / 4])(param_2, 0, (int)0xffffffdf);
  if (aiStack_dc[0] == 0 && (iStack_b8 != 0 || iStack_b4 != 0)) {
    ((void (__thiscall*)(void*, void*))VT(param_2)[0x154 / 4])(param_2, &iStack_b8);
  }
  return false;
}
