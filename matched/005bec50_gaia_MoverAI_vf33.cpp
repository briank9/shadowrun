// STATUS: MATCH
// DOES: [AI] Finishes an AI step of a character: passes the commands of the AI on to it.
// NAME: gaia::MoverAI::FinishStep
// gaia::MoverAI::vf33: update hook; drives the controller at +0x1d8 from two state queries, applies a one-time
// float setting from a global service, then tail-calls MissCineCoreAI::vf33.
struct Ctrl {
  virtual void c0(); virtual void c1();
  virtual void Start();
  virtual void Off();
  virtual void On();
};
struct Service {
  char pad[0x8c];  // vtable slots below
};
struct Svc {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual float Get(int a, int b);
};
extern Svc* g_svc;   // 0x01277b7c

namespace gaia {
struct MissCineCoreAI {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void vf33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual bool IsA();
  virtual bool IsB();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual int GetId();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void SetF(float f);
  char pad_4[0xac];
  int field_b0;
};
struct MoverAI : MissCineCoreAI {
  char pad_b4[0x19c - 0xb4];
  bool field_19c;
  char pad_19d[0x1d8 - 0x19d];
  Ctrl* ctrl;
  virtual void vf33();
};

// FUNCTION: 005bec50
void MoverAI::vf33() {
  if (field_b0 == 0) ctrl->Start();
  if (!IsA()) ctrl->Off();
  else if (IsA()) ctrl->On();
  if (!field_19c) {
    if (IsB()) { Svc* s = g_svc; SetF(s->Get(2, GetId())); }
    field_19c = true;
  }
  MissCineCoreAI::vf33();
}
}
