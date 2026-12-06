// STATUS: 10.3% prologue/frame differs (original sub esp,8 with 2 spill slots, this kept in ebp), init stores reordered by the compiler, register picks differ; the 0x50 subpart init and the three buffer-append paths are in place
// MeshShape::vf08: appends a subpart (0x50-byte storage object plus a 0x34-byte entry) to the mesh shape.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Buf {
  void* data;
  int count;
  unsigned cap;
};

struct Subpart {
  int vft;
  short s4;
  short s6;
  Buf b8;
  Buf b14;
  Buf b20;
  Buf b2c;
  Buf b38;
  Buf b44;
};

struct MemPool {
  void* Alloc(int size, int tag);
};

extern int hkStorageMeshShape_SubpartStorage_vftable[];
extern char DAT_00feaf50[];
extern unsigned long DAT_0195b754;

extern void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);
extern void __cdecl Buffer_ReallocWithCopy(void* buf, int cap, int elemSize);
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct MeshShape {
  char pad_0[0x34];
  Buf sub;
  char pad_40[0x20];
  Buf subs;
  void vf08(int* p2);
};

// FUNCTION: 00a585e0
void MeshShape::vf08(int* param_2) {
  Buf* pb;
  int* base;
  int iVar6, iVar10, iVar12, iVar13;
  unsigned uVar3, uVar4;
  int* e;
  Subpart* sp;

  if (sub.count == (int)(sub.cap & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(&sub, 0x34);
  }
  iVar10 = sub.count;
  e = (int*)((char*)sub.data + iVar10 * 0x34);
  sub.count = iVar10 + 1;
  MemPool* pool = (MemPool*)TlsGetValue(DAT_0195b754);
  Subpart* s = (Subpart*)pool->Alloc(0x50, 0x23);
  s->s4 = 0x50;
  s->s6 = 1;
  s->vft = (int)hkStorageMeshShape_SubpartStorage_vftable;
  s->b8.data = 0; s->b8.count = 0; s->b8.cap = 0x80000000;
  s->b14.data = 0; s->b14.count = 0; s->b14.cap = 0x80000000;
  s->b20.data = 0; s->b20.count = 0; s->b20.cap = 0x80000000;
  s->b2c.data = 0; s->b2c.count = 0; s->b2c.cap = 0x80000000;
  s->b38.data = 0; s->b38.count = 0; s->b38.cap = 0x80000000;
  s->b44.data = 0; s->b44.count = 0; s->b44.cap = 0x80000000;

  if (subs.count == (int)(subs.cap & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(&subs, 4);
  }
  ((Subpart**)subs.data)[subs.count] = s;
  subs.count = subs.count + 1;
  sp = ((Subpart**)subs.data)[subs.count - 1];

  iVar12 = sp->b8.count;
  pb = &sp->b8;
  iVar13 = iVar12 + param_2[2] * 2 + param_2[2];
  uVar3 = sp->b8.cap & 0x3fffffff;
  if ((int)uVar3 < iVar13) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar13) iVar6 = iVar13;
    Buffer_ReallocWithCopy(pb, iVar6, 4);
  }
  sp->b8.count = iVar13;
  int* src = (int*)param_2[0];
  iVar13 = 0;
  int* dst = (int*)((char*)sp->b8.data + iVar12 * 4);
  if (0 < param_2[2]) {
    do {
      iVar13 = iVar13 + 1;
      dst[0] = src[0];
      dst[1] = src[1];
      dst[2] = src[2];
      src = (int*)((char*)src + param_2[1]);
      dst = dst + 3;
    } while (iVar13 < param_2[2]);
  }
  e[0] = (int)sp->b8.data;
  e[1] = 0xc;
  e[2] = param_2[2];

  if (*(char*)(param_2 + 4) == 1) {
    uVar4 = (unsigned)param_2[5] >> 1;
    uVar3 = uVar4;
    if (2 < uVar4) uVar3 = 3;
    e[5] = uVar3 * 2;
    iVar12 = param_2[6];
    if (uVar4 == 1) {
      iVar12 = iVar12 + 2;
    } else if (uVar4 == 2) {
      iVar12 = iVar12 * 2 + 1;
    } else {
      iVar12 = iVar12 * 3;
    }
    iVar13 = sp->b14.count;
    iVar12 = iVar13 + iVar12;
    uVar3 = sp->b14.cap & 0x3fffffff;
    if ((int)uVar3 < iVar12) {
      iVar6 = uVar3 * 2;
      if (iVar6 <= iVar12) iVar6 = iVar12;
      Buffer_ReallocWithCopy(&sp->b14, iVar6, 2);
    }
    sp->b14.count = iVar12;
    base = (int*)((char*)sp->b14.data + iVar13 * 2);
    short* p7 = (short*)param_2[3];
    iVar12 = 0;
    int* p8 = base;
    if (0 < param_2[6]) {
      do {
        *(short*)p8 = p7[0];
        *((short*)p8 + 1) = p7[1];
        *((short*)p8 + 2) = p7[2];
        p7 = (short*)((char*)p7 + param_2[5]);
        iVar12 = iVar12 + 1;
        p8 = (int*)((char*)p8 + e[5]);
      } while (iVar12 < param_2[6]);
    }
  } else {
    uVar4 = (unsigned)param_2[5] >> 2;
    uVar3 = uVar4;
    if (2 < uVar4) uVar3 = 3;
    e[5] = uVar3 * 4;
    iVar12 = param_2[6];
    if (uVar4 == 1) {
      iVar12 = iVar12 + 2;
    } else if (uVar4 == 2) {
      iVar12 = iVar12 * 2 + 1;
    } else {
      iVar12 = iVar12 * 3;
    }
    iVar13 = sp->b20.count;
    iVar12 = iVar13 + iVar12;
    uVar3 = sp->b20.cap & 0x3fffffff;
    if ((int)uVar3 < iVar12) {
      iVar6 = uVar3 * 2;
      if (iVar6 <= iVar12) iVar6 = iVar12;
      Buffer_ReallocWithCopy(&sp->b20, iVar6, 4);
    }
    sp->b20.count = iVar12;
    base = (int*)((char*)sp->b20.data + iVar13 * 4);
    int* p8 = (int*)param_2[3];
    iVar12 = 0;
    int* p5 = base;
    if (0 < param_2[6]) {
      do {
        p5[0] = p8[0];
        p5[1] = p8[1];
        p5[2] = p8[2];
        p5 = (int*)((char*)p5 + e[5]);
        p8 = (int*)((char*)p8 + param_2[5]);
        iVar12 = iVar12 + 1;
      } while (iVar12 < param_2[6]);
    }
  }
  *(char*)(e + 4) = *(char*)(param_2 + 4);
  e[6] = param_2[6];
  e[3] = (int)base;
  *((char*)e + 0x11) = *((char*)param_2 + 0x11);

  short* q7 = (short*)param_2[7];
  if (q7 == 0) {
    e[7] = 0;
    e[8] = 0;
  } else {
    if (*((char*)param_2 + 0x11) == 1) {
      if (param_2[8] == 0) {
        pb = &sp->b2c;
        if (sp->b2c.count == (int)(sp->b2c.cap & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(pb, 1);
        }
        ((char*)sp->b2c.data)[sp->b2c.count] = *(char*)q7;
        sp->b2c.count = sp->b2c.count + 1;
        e[7] = sp->b2c.count - 1 + (int)sp->b2c.data;
      } else {
        iVar12 = sp->b2c.count;
        iVar13 = param_2[6] + iVar12;
        uVar3 = sp->b2c.cap & 0x3fffffff;
        if ((int)uVar3 < iVar13) {
          iVar6 = uVar3 * 2;
          if (iVar6 <= iVar13) iVar6 = iVar13;
          Buffer_ReallocWithCopy(&sp->b2c, iVar6, 1);
        }
        sp->b2c.count = iVar13;
        iVar12 = (int)sp->b2c.data + iVar12;
        e[7] = iVar12;
        char* pc = (char*)param_2[7];
        iVar13 = 0;
        if (0 < param_2[6]) {
          do {
            *(char*)(iVar12 + iVar13) = *pc;
            pc = pc + param_2[8];
            iVar13 = iVar13 + 1;
          } while (iVar13 < param_2[6]);
        }
      }
    } else if (param_2[8] == 0) {
      pb = &sp->b44;
      if (sp->b44.count == (int)(sp->b44.cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(pb, 2);
      }
      ((short*)sp->b44.data)[sp->b44.count] = *q7;
      sp->b44.count = sp->b44.count + 1;
      e[7] = (int)sp->b44.data + sp->b44.count * 2 - 2;
    } else {
      iVar12 = sp->b44.count;
      iVar13 = param_2[6] + iVar12;
      uVar3 = sp->b44.cap & 0x3fffffff;
      if ((int)uVar3 < iVar13) {
        iVar6 = uVar3 * 2;
        if (iVar6 <= iVar13) iVar6 = iVar13;
        Buffer_ReallocWithCopy(&sp->b44, iVar6, 2);
      }
      sp->b44.count = iVar13;
      iVar12 = (int)sp->b44.data + iVar12 * 2;
      e[7] = iVar12;
      q7 = (short*)param_2[7];
      iVar13 = 0;
      if (0 < param_2[6]) {
        do {
          *(short*)(iVar12 + iVar13 * 2) = *q7;
          q7 = (short*)((char*)q7 + param_2[8]);
          iVar13 = iVar13 + 1;
        } while (iVar13 < param_2[6]);
      }
    }
    iVar12 = param_2[8];
    e[8] = iVar12;
    if (iVar12 != 0) {
      if (*((char*)e + 0x11) == 1) {
        e[8] = 1;
      } else if (*((char*)e + 0x11) == 2) {
        e[8] = 2;
      }
    }
  }

  if (e[7] == 0) {
    e[11] = 1;
    e[9] = (int)DAT_00feaf50;
    e[10] = 0;
    e[7] = (int)DAT_00feaf50;
    e[12] = param_2[12];
    return;
  }
  pb = &sp->b38;
  uVar3 = sp->b38.cap & 0x3fffffff;
  if (param_2[10] == 0) {
    int* src2 = (int*)param_2[9];
    if (sp->b38.count == (int)uVar3) {
      Buffer_GrowDoubleCopy(pb, 4);
    }
    ((int*)sp->b38.data)[sp->b38.count] = *src2;
    sp->b38.count = sp->b38.count + 1;
    e[10] = 0;
    e[11] = 1;
    e[9] = (int)sp->b38.data;
    e[12] = param_2[12];
    return;
  }
  iVar12 = sp->b38.count;
  iVar13 = param_2[11] + iVar12;
  if ((int)uVar3 < iVar13) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar13) iVar6 = iVar13;
    Buffer_ReallocWithCopy(pb, iVar6, 4);
  }
  iVar6 = (int)sp->b38.data;
  sp->b38.count = iVar13;
  int* src3 = (int*)param_2[9];
  iVar10 = 0;
  if (0 < param_2[11]) {
    do {
      *(int*)(iVar6 + iVar12 * 4 + iVar10 * 4) = *src3;
      src3 = (int*)((char*)src3 + param_2[10]);
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_2[11]);
  }
  e[10] = 4;
  e[11] = param_2[11];
  e[9] = (int)sp->b38.data;
  e[12] = param_2[12];
  return;
}
