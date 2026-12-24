// STATUS: MATCH
// DOES: [AI] Creates the capsule that stands for a character of a given size in tests of the AI map.
// NAME: AIMap_CreateTestCapsule
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  void setIdentity() {
    m_col0.y = 0.0f; m_col0.z = 0.0f; m_col0.w = 0.0f;
    m_col1.x = 0.0f; m_col1.z = 0.0f; m_col1.w = 0.0f;
    m_col2.x = 0.0f; m_col2.y = 0.0f; m_col2.w = 0.0f;
    m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
  }
};
struct hkTransform {
  hkMatrix3 m_rotation;
  hkVector4 m_translation;
  void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
};

template<int Kind>
struct hkObject {
    static void* operator new(unsigned n) {
        hkObject* obj = (hkObject*)hkThreadMemory::getInstance().allocateChunk(n, Kind);
        obj->size = (unsigned short)n;
        return obj;
    }
    static void operator delete(void* p) {
        hkThreadMemory::getInstance().deallocateChunk(p, ((hkObject*)p)->size, Kind);
    }
    virtual ~hkObject() {}
    unsigned short size;
    short refs;
    void removeReference() {
        if (size && --refs == 0) delete this;
    }
};
struct hkCapsuleShape : hkObject<0x25> {
    char state[0x38];
    hkCapsuleShape(const hkVector4&, const hkVector4&, float);
};
struct hkSimpleShapePhantom : hkObject<0x2f> {
    char state[0x138];
    hkSimpleShapePhantom(hkCapsuleShape*, const hkTransform&, unsigned);
};
struct PhysicsWorld { void Add(hkSimpleShapePhantom*); };
struct Engine { char pad[0x154]; PhysicsWorld* world; };
extern Engine* g_engine;
extern unsigned short g_filter;
inline unsigned Filter() { return g_filter; }
struct Vec3 { float x,y,z; };
struct Position { float x,y,z,w; };
void Convert(Position*, const Vec3*);
struct Dimensions {
    char pad[0x10];
    hkSimpleShapePhantom* phantom;
    char pad14[0x2c];
    float Height() const { return height; }
    float Radius() const { return radius; }
    float Adjustment() const { return adjustment; }
    float adjustment;
    int pad44[2];
    float radius;
    float height;
    char pad54[8];
};
struct Controller {
    Dimensions sizes[4];
    void Build(int index);
};

// FUNCTION: 005958e0
void Controller::Build(int index) {
    Vec3 zero = {0.0f,0.0f,0.0f};
    Position p;
    Convert(&p, &zero);
    float extent = float(sizes[index].Height() * 0.5 - sizes[index].radius - sizes[index].adjustment * 0.5);
    float bottom = -extent;
    hkVector4 a = {0.0f, extent, 0.0f, 0.0f};
    hkVector4 b = {0.0f, bottom, 0.0f, 0.0f};
    hkTransform t;
    t.m_rotation.setIdentity();
    t.m_translation.x = p.x; t.m_translation.y = p.y;
    t.m_translation.z = p.z; t.m_translation.w = p.w;
    hkCapsuleShape* shape = new hkCapsuleShape(a,b,sizes[index].radius);
    sizes[0].phantom = new hkSimpleShapePhantom(shape,t,Filter());
    shape->removeReference();
    g_engine->world->Add(sizes[0].phantom);
}
