// STATUS: MATCH - pair AND tail Extra copies via __forceinline CopyExtra(Extra&, const Extra&, idx) flips the tail SIB order (either alone does not)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Fits the pose of an animation to the bones of another skeleton.
// NAME: AnimPlayer::RedirectPose
#include <xmmintrin.h>

typedef unsigned short Index;
struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& v) {
    x = v.x; y = v.y; z = v.z; w = v.w;
    return *this;
  }
};
struct Extra {
  Vec4 a, b;
  int c, d, e, index, f, g;
  char pad[8];
  Extra& operator=(const Extra& v) {
    a = v.a; b = v.b;
    c = v.c; d = v.d; e = v.e; index = v.index; f = v.f; g = v.g;
    return *this;
  }
};
struct ChannelData471220 {
  char pad[0xc];
  int count[5], extraCount;
  char* data;
  int bytes, offset[5];
  ChannelData471220& operator=(const ChannelData471220&);
};
struct Mappings {
  char pad[0x60];
  char* data;
  int bytes, offset[4];
};
struct Mesh {
  char pad[0x40];
  ChannelData471220* buffers[2];
};
struct HandleEntry { Mesh* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Model {
  char pad[8];
  Mappings* mappings;
  unsigned h;
  __forceinline Mesh* Resolve() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Mesh* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
};
struct Options { char pad[0xb8]; bool alternate; };
struct Part { Options* options; Model* model; };
struct Skin {
  Part parts[1];
  void BlendVertexTransforms(unsigned, const ChannelData471220*, ChannelData471220*);
};

inline void Prefetch(const void* p) { _mm_prefetch((const char*)p, _MM_HINT_NTA); }

__forceinline void CopyExtra(Extra& d, const Extra& s, const Index* idx) { d = s; d.index = idx[s.index]; }
// FUNCTION: 004bfa50
void Skin::BlendVertexTransforms(unsigned slot, const ChannelData471220* src, ChannelData471220* dst)
{
  Model* m = parts[slot].model;
  Options* opt = parts[slot].options;
  Mesh* mesh = m->Resolve();
  ChannelData471220* initial = opt->alternate ? mesh->buffers[1] : mesh->buffers[0];

  Vec4* src0 = (Vec4*)(src->data + src->offset[0]);
  Vec4* src1 = (Vec4*)(src->data + src->offset[1]);
  Vec4* src2 = (Vec4*)(src->data + src->offset[2]);
  float* src3 = (float*)(src->data + src->offset[3]);
  const Extra* src4 = (Extra*)(src->data + src->offset[4]);
  Mappings* maps = m->mappings;
  Index* idx0 = (Index*)(maps->data + maps->offset[0]);
  Index* idx1 = (Index*)(maps->data + maps->offset[1]);
  Index* idx2 = (Index*)(maps->data + maps->offset[2]);
  Index* idx3 = (Index*)(maps->data + maps->offset[3]);
  *dst = *initial;

  Vec4* dst0 = (Vec4*)(dst->data + dst->offset[0]);
  Vec4* dst1 = (Vec4*)(dst->data + dst->offset[1]);
  Vec4* dst2 = (Vec4*)(dst->data + dst->offset[2]);
  float* dst3 = (float*)(dst->data + dst->offset[3]);
  Extra* dst4 = (Extra*)(dst->data + dst->offset[4]);

  Prefetch(src0);
  Prefetch(idx0);
  for (int i = 0; i < src->count[0]; i += 8) {
    const Vec4* vectors = src0 + i;
    const Index* remap = idx0 + i;
    Prefetch(vectors + 8);
    Prefetch(remap + 8);
    {
      int a = remap[0], b = remap[1], c = remap[2], d = remap[3];
      dst0[a] = vectors[0];
      dst0[b] = vectors[1];
      dst0[c] = vectors[2];
      dst0[d] = vectors[3];
    }
    {
      int a = remap[4], b = remap[5], c = remap[6], d = remap[7];
      dst0[a] = vectors[4];
      dst0[b] = vectors[5];
      dst0[c] = vectors[6];
      dst0[d] = vectors[7];
    }
  }
  for (int i = 0; i < src->count[1]; i += 8) {
    Prefetch(src1 + i + 8);
    Prefetch(idx1 + i + 8);
    for (int k = 0; k < 8; k += 4) {
      int j = i + k + 4;
      dst1[idx1[j-4]] = src1[j-4];
      dst1[idx1[j-3]] = src1[j-3];
      dst1[idx1[j-2]] = src1[j-2];
      dst1[idx1[j-1]] = src1[j-1];
    }
  }
  for (int i = 0; i < src->count[2]; i += 8) {
    Prefetch(src2 + i + 8);
    Prefetch(idx2 + i + 8);
    for (int k = 0; k < 8; k += 4) {
      int j = i + k + 4;
      dst2[idx2[j-4]] = src2[j-4];
      dst2[idx2[j-3]] = src2[j-3];
      dst2[idx2[j-2]] = src2[j-2];
      dst2[idx2[j-1]] = src2[j-1];
    }
  }
  for (int i = 0; i < src->count[3]; i += 8) {
    Prefetch(src3 + i + 8);
    Prefetch(idx3 + i + 8);
    for (int k = 0; k < 8; k += 4) {
      int j = i + k + 4;
      dst3[idx3[j-4]] = src3[j-4];
      dst3[idx3[j-3]] = src3[j-3];
      dst3[idx3[j-2]] = src3[j-2];
      dst3[idx3[j-1]] = src3[j-1];
    }
  }

  dst->extraCount = src->extraCount;
  int i = 0;
  for (; i < src->extraCount - 2; i += 2) {
    Prefetch(src4 + i + 2);
    CopyExtra(dst4[i], src4[i], idx0);
    CopyExtra(dst4[i+1], src4[i+1], idx0);
  }
  for (; i < src->extraCount; ++i)
    CopyExtra(dst4[i], src4[i], idx0);
}
