// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a joint to a chain of ball joints; fails when its kind is not supported.
// NAME: hkConstraintChainUtil_addConstraintToChain
// Havok hkpConstraintChainUtil::addConstraintToChain.
struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkpEntity;
struct hkpConstraintInstance {
  char pad_0[0x14];
  hkpEntity* m_entityA;                            // +0x14
  hkpEntity* m_entityB;                            // +0x18
};
struct ConstraintInfo {
  hkVector4 m_pivotInA;
  hkVector4 m_pivotInB;
};
struct InfoArray {
  void insertAt(int index, const ConstraintInfo* p, int numToInsert);   // 0xb67c70
};
struct hkpBallSocketChainData {
  char pad_0[0x18];
  InfoArray m_infos;                               // +0x18
  void addConstraintInfoInBodySpace(const hkVector4& pivotInA, const hkVector4& pivotInB);  // 0xac01c0
};
struct hkpConstraintChainInstance {
  char pad_0[0x2c];
  struct Ents { hkpEntity** m_data; int m_size; } m_chainedEntities;  // +0x2c
  void addEntity(hkpEntity* e);                    // 0xabe080
  void insertEntityAtFront(hkpEntity* e);          // 0xb68050
};
int getConstraintPivots(const hkpConstraintInstance* constraint, hkVector4& pivotInA, hkVector4& pivotInB);

// FUNCTION: 00b66f60
int addConstraintToChain(hkpConstraintInstance* constraint, hkpConstraintChainInstance* chain, hkpBallSocketChainData* chainData)
{
  hkpConstraintChainInstance::Ents& entities = chain->m_chainedEntities;
  __declspec(align(16)) hkVector4 pivotInA;
  __declspec(align(16)) hkVector4 pivotInB;
  if (getConstraintPivots(constraint, pivotInA, pivotInB) != 0)
    return 1;

  if (entities.m_size == 0)
    chain->addEntity(constraint->m_entityA);

  hkpEntity* last = entities.m_data[entities.m_size - 1];
  if (last == constraint->m_entityA) {
    chainData->addConstraintInfoInBodySpace(pivotInA, pivotInB);
    chain->addEntity(constraint->m_entityB);
    return 0;
  }
  if (last == constraint->m_entityB) {
    chainData->addConstraintInfoInBodySpace(pivotInB, pivotInA);
    chain->addEntity(constraint->m_entityA);
    return 0;
  }
  hkpEntity* first = entities.m_data[0];
  if (first == constraint->m_entityA) {
    __declspec(align(16)) ConstraintInfo info;
    info.m_pivotInA = pivotInB;
    info.m_pivotInB = pivotInA;
    chainData->m_infos.insertAt(0, &info, 1);
    chain->insertEntityAtFront(constraint->m_entityB);
    return 0;
  }
  if (first == constraint->m_entityB) {
    __declspec(align(16)) ConstraintInfo info;
    info.m_pivotInA = pivotInA;
    info.m_pivotInB = pivotInB;
    chainData->m_infos.insertAt(0, &info, 1);
    chain->insertEntityAtFront(constraint->m_entityA);
    return 0;
  }
  return 1;
}
