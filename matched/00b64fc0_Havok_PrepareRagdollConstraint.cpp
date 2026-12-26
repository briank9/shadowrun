// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Returns the points in both bodies at which a constraint holds, by its kind.
// NAME: hkConstraintUtils_getConstraintPivots
// Havok hkConstraintUtils::getConstraintPivots.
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

struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkpConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int getType() const;
};
struct hkpBallAndSocketConstraintData : hkpConstraintData {
  char pad_4[0x20 - 4];
  hkVector4 m_pivotA;                              // +0x20
  hkVector4 m_pivotB;                              // +0x30
};
struct hkpHingeConstraintData : hkpConstraintData {
  char pad_4[0x50 - 4];
  hkVector4 m_pivotA;                              // +0x50
  char pad_60[0x90 - 0x60];
  hkVector4 m_pivotB;                              // +0x90
};
struct hkpConstraintInstance {
  char pad_0[0xc];
  hkpConstraintData* m_data;                       // +0x0c
};

// FUNCTION: 00b64fc0
int getConstraintPivots(const hkpConstraintInstance* constraint, hkVector4& pivotInA, hkVector4& pivotInB)
{
  const hkpConstraintData* data = constraint->m_data;
  switch (data->getType()) {
  case 0: {
    const hkpBallAndSocketConstraintData* b = static_cast<const hkpBallAndSocketConstraintData*>(data);
    pivotInA = b->m_pivotA;
    pivotInB = b->m_pivotB;
    return 0;
  }
  case 1: {
    const hkpHingeConstraintData* h = static_cast<const hkpHingeConstraintData*>(data);
    pivotInA = h->m_pivotA;
    pivotInB = h->m_pivotB;
    return 0;
  }
  case 2: {
    const hkpHingeConstraintData* h = static_cast<const hkpHingeConstraintData*>(data);
    pivotInA = h->m_pivotA;
    pivotInB = h->m_pivotB;
    return 0;
  }
  case 7: {
    const hkpHingeConstraintData* h = static_cast<const hkpHingeConstraintData*>(data);
    pivotInA = h->m_pivotA;
    pivotInB = h->m_pivotB;
    return 0;
  }
  default:
    {
      char buf[512];
      hkErrStream ostr(buf, sizeof(buf));
      ostr << "Unsupported type of constraint in prepareSystemForRagdoll()";
      g_hkErrorInstance->message(1, 0xabbabf3b, buf,
        "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 200);
    }
    return 1;
  }
}
