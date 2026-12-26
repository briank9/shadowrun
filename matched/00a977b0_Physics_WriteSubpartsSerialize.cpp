// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Updates an old Havok file: converts the triangle parts and the shape parts of an extended mesh.
// NAME: hkVersion_UpdateExtendedMeshSubparts
// Havok versioning helper: walk two simple arrays of structs (old/new) member-wise and call fn per element pair.
class hkClass {
public:
  int getObjectSize() const;   // 0x00a4c5a0
private:
  const char* m_name;
  const hkClass* m_parent;
  int m_objectSize;
};
struct hkVariant {
  void* m_object;
  const hkClass* m_class;
};
class hkObjectUpdateTracker;

class hkClassMemberAccessor {
public:
  struct SimpleArray { void* data; int size; };
  hkClassMemberAccessor(hkVariant& v, const char* memberName);   // 0x00bd9080
  SimpleArray& asSimpleArray(int index);                          // 0x00bd91f0
  hkVariant object();                                             // 0x00bd92a0
private:
  void* m_address;
  const void* m_member;
};

typedef void (*UpdateFunc)(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);

static __declspec(noinline) void ForEachPair(hkClassMemberAccessor& oldA, hkClassMemberAccessor& newA,
                                             hkObjectUpdateTracker& tracker, UpdateFunc fn)
{
  hkClassMemberAccessor::SimpleArray& oldArr = oldA.asSimpleArray(0);
  hkClassMemberAccessor::SimpleArray& newArr = newA.asSimpleArray(0);
  hkVariant oldV;
  oldV.m_object = 0;
  oldV.m_class = oldA.object().m_class;
  hkVariant newV;
  newV.m_object = 0;
  newV.m_class = newA.object().m_class;
  int oldStride = oldV.m_class->getObjectSize();
  int newStride = newV.m_class->getObjectSize();
  for (int i = 0; i < oldArr.size; i++) {
    oldV.m_object = (char*)oldArr.data + i * oldStride;
    newV.m_object = (char*)newArr.data + i * newStride;
    fn(oldV, newV, tracker);
  }
}

void UpdateTriangles(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);
void UpdateShapes(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);

// FUNCTION: 00a977b0
void Physics_WriteSubpartsSerialize(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  ForEachPair(hkClassMemberAccessor(oldObj, "trianglesSubparts"), hkClassMemberAccessor(newObj, "trianglesSubparts"), tracker, UpdateTriangles);
  ForEachPair(hkClassMemberAccessor(oldObj, "shapesSubparts"), hkClassMemberAccessor(newObj, "shapesSubparts"), tracker, UpdateShapes);
}
