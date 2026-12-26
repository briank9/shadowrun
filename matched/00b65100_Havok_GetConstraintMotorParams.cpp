// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Returns the motors of a hinge with limits or of a ragdoll joint.
// NAME: hkConstraintUtils_getConstraintMotors
// Havok hkConstraintUtils: get the motors of a limited-hinge (2) or ragdoll (7) constraint.
struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

struct hkpConstraintMotor;
struct hkpConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int getType() const;
};
struct hkpLimitedHingeConstraintData : hkpConstraintData {
  char pad_4[0xb0 - 4];
  hkpConstraintMotor* m_motor;                     // +0xb0
};
struct hkpRagdollConstraintData : hkpConstraintData {
  hkpConstraintMotor* getTwistMotor() const;       // 0xae28f0
  hkpConstraintMotor* getConeMotor() const;        // 0xae29b0
  hkpConstraintMotor* getPlaneMotor() const;       // 0xae2a10
};

// FUNCTION: 00b65100
int getConstraintMotors(const hkpConstraintData* data, hkpConstraintMotor*& m0, hkpConstraintMotor*& m1, hkpConstraintMotor*& m2)
{
  switch (data->getType()) {
  case 2: {
    const hkpLimitedHingeConstraintData* h = static_cast<const hkpLimitedHingeConstraintData*>(data);
    m0 = h->m_motor;
    m1 = 0;
    m2 = 0;
    return 0;
  }
  case 7: {
    const hkpRagdollConstraintData* r = static_cast<const hkpRagdollConstraintData*>(data);
    m0 = r->getTwistMotor();
    m1 = r->getConeMotor();
    m2 = r->getPlaneMotor();
    return 0;
  }
  default:
    m2 = 0;
    m1 = 0;
    m0 = 0;
    {
      char buf[512];
      hkErrStream ostr(buf, sizeof(buf));
      ostr << "This type of constraint does not have motors";
      g_hkErrorInstance->message(1, 0xabbae233, buf,
        "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 0xea);
    }
    return 1;
  }
}
