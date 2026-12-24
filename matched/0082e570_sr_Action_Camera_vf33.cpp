// STATUS: MATCH
// DOES: [Camera] Mission script action for the camera: places it, moves it to a point, lets it follow or look at something, plays a camera path, sets the view angle or gives the view back to the player.
// NAME: sr::Action_Camera::Execute
// sr::Action_Camera::vf33: base update; loads the referenced object once (ErrorLog + IoResource), then applies
// the camera action selected by mode (+0x58) to the camera looked up through the registry listener.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                                     // 0x1277b08
struct IoResource {
  int pad[0xe];
  IoResource(Pair* id, int a, int b);                     // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1959e08
void* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };

struct Camera {
  void SetMatrix(const Mat34& m);                               // 0x979ac0
  void SetTarget(void* o, unsigned char a, unsigned char b);  // 0x979770
  void MoveTo(Vec3* p, float t, int f);                   // 0x9799b0
  void Follow(void* o);                                   // 0x978aa0
  void LookAt(Vec3* p, float t, int f);                   // 0x979930
  void SetFov(float a, float b, int f);                   // 0x978ad0
};
struct Listener {
  Camera* GetCamera(void* key);                           // 0x8b1fb0
  void SetGroupState(Camera* c);                          // 0x8b0d90
  void Reset();                                           // 0x8b0fd0
};
struct Registry { Listener* GetValueByKeyA(); };          // 0x51ba20
extern char* g_registry;                                  // 0x1279348

struct Handle { unsigned h; void* ResolveSelfPtr(); };   // 0x4807b0
struct Owner { char pad_0[0x70]; Handle h; Handle* GetH() { return &h; } };

struct Resolved {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48();
  virtual Mat34* GetMatrix(int k);                        // +0x124
};

struct Name {
  int pad[0xb];
  Mat34 ComputeAveragePosition(void* obj) const;   // 0x5f5a20
  Resolved* Resolve(void* obj, int k);                    // 0x5887e0
};

namespace Adept {
struct AIInterface {
  virtual void v0();
  void Update();              // 0x50afe0 (vf33)
};
}

namespace sr {
struct Action_Camera : Adept::AIInterface {
  char pad_4[0x4c];
  bool done;                  // +0x50
  Owner* owner;               // +0x54
  int mode;                   // +0x58
  int key;                    // +0x5c
  Name name;                  // +0x60
  float time;                 // +0x8c
  Pair id;                    // +0x90
  void* obj;                  // +0x98
  bool flag;                  // +0x9c
  unsigned char b9d;          // +0x9d
  unsigned char b9e;          // +0x9e
  float fov;                  // +0xa0
  void Update();
};

// FUNCTION: 0082e570
void Action_Camera::Update()
{
  Adept::AIInterface::Update();
  if (done) return;
  if (!(id == g_NoTeam) && obj == 0) {
    ErrorLog log;
    IoResource res(&id, 1, 1);
    obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
  }
  Listener* l = ((Registry*)(g_registry + 0xc))->GetValueByKeyA();
  Camera* cam = l->GetCamera(&key);
  Vec3 p;
  switch (mode) {
  case 0:
    done = true;
    break;
  case 1:
    cam->SetMatrix(name.ComputeAveragePosition(owner->h.ResolveSelfPtr()));
    done = true;
    break;
  case 2:
    cam->SetTarget(obj, b9d, b9e);
    done = true;
    break;
  case 3:
    p = name.Resolve(owner->GetH()->ResolveSelfPtr(), 1)->GetMatrix(0)->pos;
    cam->MoveTo(&p, time, flag ? 2 : 0);
    done = true;
    break;
  case 4:
    p = name.ComputeAveragePosition(owner->h.ResolveSelfPtr()).pos;
    cam->MoveTo(&p, time, flag ? 2 : 0);
    done = true;
    break;
  case 5:
    cam->Follow(name.Resolve(owner->GetH()->ResolveSelfPtr(), 1));
    done = true;
    break;
  case 6: {
    Vec3 p(name.ComputeAveragePosition(owner->h.ResolveSelfPtr()).pos);
    cam->LookAt(&p, time, flag ? 2 : 0);
    done = true;
    break;
  }
  case 7:
    (*(Listener* volatile*)&l)->SetGroupState(cam);
    done = true;
    break;
  case 8:
    (*(Listener* volatile*)&l)->Reset();
    break;
  case 9:
    cam->SetFov(fov, 0.0f, 2);
    break;
  }
}
}
