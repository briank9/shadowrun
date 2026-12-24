// STATUS: MATCH
// DOES: [Map] Moves the viewpoint in a grid of map cells; marked by the developers as out of date.
// NAME: Adept::CellBlock::MoveViewpoint
struct Vec3 { float x, y, z; };
struct Mat3 {
    Vec3 r[3];
    Vec3 t;
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    __declspec(noalias) Quat& FromMatrix(const Mat3& m);   // 0x468cc0
};
struct __declspec(align(16)) Pose {
    Vec3 pos;
    float radius;
    float qx, qy, qz, qw;
    Vec3 scale;
};

__forceinline Pose* Mat4_TransformPoseQuat(Pose* out, const Pose* in, const Mat3* m)
{
    out->pos.x = in->pos.x * m->r[0].x + in->pos.y * m->r[1].x + in->pos.z * m->r[2].x + m->t.x;
    out->pos.y = in->pos.x * m->r[0].y + in->pos.y * m->r[1].y + in->pos.z * m->r[2].y + m->t.y;
    double yTerm = (double)in->pos.y * m->r[1].z;
    out->pos.z = yTerm + in->pos.x * m->r[0].z + in->pos.z * m->r[2].z + m->t.z;
    out->radius = in->radius;
    Quat r;
    r.FromMatrix(*m);
    out->qx = in->qx * r.w + in->qw * r.x + in->qz * r.y - in->qy * r.z;
    out->qy = in->qy * r.w + in->qw * r.y + in->qx * r.z - in->qz * r.x;
    out->qz = in->qz * r.w + in->qw * r.z + in->qy * r.x - in->qx * r.y;
    out->qw = in->qw * r.w - in->qx * r.x - in->qy * r.y - in->qz * r.z;
    out->scale.x = in->scale.x;
    out->scale.y = in->scale.y;
    out->scale.z = in->scale.z;
    return out;
}

__forceinline void InvertRigid(Mat3& d, const Mat3& s)
{
    d.r[0].x = s.r[0].x;
    d.r[0].y = s.r[1].x;
    d.r[0].z = s.r[2].x;
    d.r[1].x = s.r[0].y;
    d.r[1].y = s.r[1].y;
    d.r[1].z = s.r[2].y;
    d.r[2].x = s.r[0].z;
    d.r[2].y = s.r[1].z;
    d.r[2].z = s.r[2].z;
    d.t.x = -s.t.x * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
    d.t.y = -s.t.x * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
    d.t.z = -s.t.x * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
}

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36();
  virtual void vf25(int a);
  virtual void vf26(const Pose& pose);
  char pad04[0x90 - 4];
  Mat3 transform;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


int ReportIssue(const wchar_t* message);              // 004811e0
namespace Adept {
struct CellBlock {
    char pad0[0x120];
    unsigned* handles;
    int handle_count;
    void vf26(const Pose& pose);
};

// FUNCTION: 00527950
void CellBlock::vf26(const Pose& pose)
{
    if (ReportIssue(L"[bhouse] Needs to be updated"))
        __debugbreak();
    for (int i = 0; i < handle_count; ++i) {
        Obj* cell = Resolve(handles[i]);
        __declspec(align(16)) Mat3 inverse;
        InvertRigid(inverse, cell->transform);
        Pose local;
        Mat4_TransformPoseQuat(&local, &pose, &inverse);
        cell->vf26(local);
    }
}
}
