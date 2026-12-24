// STATUS: MATCH
// DOES: [Animation] Works out the places of all joints of a model in the world from its pose.
// NAME: Adept::RootJointElement::ComposeAllJoints
// NOTE: J_() on the world pointer and on pw + 128 are no-code knobs that only steer cl's register choice (ebx/ebp).
#include <xmmintrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Mat3x4 {
  float m[4][3];
  Mat3x4* CopyFromBlock(const Mat3x4& source); // 0x514b80
};

struct Skeleton {
  char pad[0x250];
  Mat3x4* world;
  int worldCapacity;
  Mat3x4* previous;
  int previousCapacity;
  Mat3x4* pose;
  int poseCapacity;
  int* parents;
  int numBones;
  void Skel_ComposeBoneMatrices();
};

// FUNCTION: 00516020
void Skeleton::Skel_ComposeBoneMatrices()
{
  int count = numBones; const char* pi = (const char*)parents;
  const char* endI = (const char*)(parents + count);
  if (pi < endI) {
    _mm_prefetch(pi, _MM_HINT_T0);
    pi += 128;
  }
  _mm_prefetch(pi, _MM_HINT_T0);
  
  const char* pw = J_((const char*)world);
  const char* endW = (const char*)(world + worldCapacity);
  _mm_prefetch(pw, _MM_HINT_T0);
  const char* pl = (const char*)pose;
  const char* pp = (const char*)previous;
  _mm_prefetch(pp, _MM_HINT_T0);
  _mm_prefetch(pl, _MM_HINT_T0);
  pi += 128;
  
  if (pw + 128 < endW) {
    _mm_prefetch(pl + 128, _MM_HINT_T0);_mm_prefetch(pp + 128, _MM_HINT_T0);_mm_prefetch(pw + 128, _MM_HINT_T0);
    pw += 256; pl += 256; pp += 256;
  } else {
    pw += 128; pl += 128; pp += 128;
  }

  for (int index = 1; index < count; ++index) { 
    if (pi < endI) {
      _mm_prefetch(pi, _MM_HINT_T0);
      pi += 128;
    }
    if (pw < endW) {
      _mm_prefetch(pw, _MM_HINT_T0); _mm_prefetch(pl, _MM_HINT_T0); _mm_prefetch(pp, _MM_HINT_T0);
      pw = J_(pw + 128); pl += 128; pp += 128;
    }

    Mat3x4& out = world[index];
    const Mat3x4& parent = world[parents[index]];
    const Mat3x4& local = pose[index];

    out.m[0][0] = local.m[0][0] * parent.m[0][0] + local.m[0][1] * parent.m[1][0] + local.m[0][2] * parent.m[2][0];
    out.m[1][0] = local.m[1][0] * parent.m[0][0] + local.m[1][1] * parent.m[1][0] + local.m[1][2] * parent.m[2][0];
    out.m[2][0] = local.m[2][0] * parent.m[0][0] + local.m[2][1] * parent.m[1][0] + local.m[2][2] * parent.m[2][0];
    out.m[3][0] = local.m[3][0] * parent.m[0][0] + local.m[3][1] * parent.m[1][0] + local.m[3][2] * parent.m[2][0] + parent.m[3][0];

    out.m[0][1] = local.m[0][0] * parent.m[0][1] + local.m[0][1] * parent.m[1][1] + local.m[0][2] * parent.m[2][1];
    out.m[1][1] = local.m[1][0] * parent.m[0][1] + local.m[1][1] * parent.m[1][1] + local.m[1][2] * parent.m[2][1];
    out.m[2][1] = local.m[2][0] * parent.m[0][1] + local.m[2][1] * parent.m[1][1] + local.m[2][2] * parent.m[2][1];
    out.m[3][1] = local.m[3][0] * parent.m[0][1] + local.m[3][1] * parent.m[1][1] + local.m[3][2] * parent.m[2][1] + parent.m[3][1];

    out.m[0][2] = local.m[0][0] * parent.m[0][2] + local.m[0][1] * parent.m[1][2] + local.m[0][2] * parent.m[2][2];
    out.m[1][2] = local.m[1][0] * parent.m[0][2] + local.m[1][1] * parent.m[1][2] + local.m[1][2] * parent.m[2][2];
    out.m[2][2] = local.m[2][0] * parent.m[0][2] + local.m[2][1] * parent.m[1][2] + local.m[2][2] * parent.m[2][2];
    out.m[3][2] = local.m[3][0] * parent.m[0][2] + local.m[3][1] * parent.m[1][2] + local.m[3][2] * parent.m[2][2] + parent.m[3][2];

    previous[index].CopyFromBlock(pose[index]);
  }
}
