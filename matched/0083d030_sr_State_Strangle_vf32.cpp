// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that uses Strangle: turns to the point on the ground and casts.
// NAME: sr::State_Strangle::Update
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct YawPitch {
  float yaw, pitch, roll;
  void FromVec(const float* v);                          // 0x598270
};

struct __declspec(align(16)) Transform {
  int pad_0[0x6c/4];
  float dir[3];                                          // +0x6c
  int pad_78[0x10/4];
  void InitIdentity();                                   // 0x5f8db0
  void InitFrom(int a, void* b);                         // 0x5f9820
  float GetYaw();                                        // 0x5f91a0
  float GetPitch();                                      // 0x5f9270
  Transform(int a, void* b) { InitIdentity(); InitFrom(a, b); }
};

extern const float g_angEps;                             // 0x1103e84

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void SetFacing(const Vec3* v);                 // 0x1e8
  virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
  virtual void* GetVictim(int n);                        // 0x254
  char pad_4[0x28];
  double time;                                           // +0x30
  char pad_38[0x1d8 - 0x38];
  int victimBase;                                        // +0x1d8
  void TryCommit(int slot);                              // 0x772cb0
};

struct Hnd {
  unsigned h;
  Obj* Get();                                            // 0x598870
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd target;                                            // +0x20
  char pad_24[4];
  char field_28;
  char pad_29[0x27];
  bool vf32();                                           // 0x5b7db0
};
}
namespace sr {
struct State_Strangle : gaia::State_nullLower {
  double field_50;
  int count_58;
  int limit_5c;
  bool field_60;
  char pad_61[3];
  char pos_64[0xc];
  bool CheckReady();                                     // 0x83cce0
  bool vf32();
};

// FUNCTION: 0083d030
bool State_Strangle::vf32() {
  gaia::State_nullLower::vf32();
  if (field_28 != 0) {
    if (!CheckReady()) return false;
    Obj* o = target.Get();
    int vb = o->victimBase;
    if (o->GetVictim(1) != 0) {
      Transform xf(vb + 0xa0, pos_64);
      {
        YawPitch yp;
        yp.FromVec(xf.dir);
        Vec3 v(yp.yaw, yp.pitch, yp.roll);
        o->SetFacing(&v);
      }
      double a = xf.GetYaw();
      double b = xf.GetPitch();
      if (fabs(a) < g_angEps && fabs(b) < g_angEps) {
        o->TryCommit(3);
        double t = o->time;
        count_58++;
        field_50 = (float)t;
        field_60 = true;
      }
    }
  }
  return true;
}
}
