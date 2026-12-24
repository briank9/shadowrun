// STATUS: MATCH
// DOES: [Magic] Creates a magic with its standard values.
// NAME: sr::Magic::Magic
namespace sr {
struct Equipment {
  Equipment(int id);
  virtual ~Equipment();
  char pad[0x24];
  int type;
};
void __stdcall SetProtected(int key, int token, unsigned value);
struct ObfuscatedFloat {
  int id, key, token;
  ObfuscatedFloat();
  ~ObfuscatedFloat();
  void Set(float value) {
    SetProtected(key, token, *reinterpret_cast<unsigned*>(&value));
  }
};
struct Link {
  bool owned;
  void* object;
  unsigned handle;
  Link() : owned(false), object(0), handle(0) {}
  ~Link();
};
struct DynamicStream {
  int data[8];
  DynamicStream(unsigned initialSize = 0);
  ~DynamicStream();
};
struct Buffer {
  int allocator;
  void *first, *last, *end;
  int a, b;
  Buffer() : first(0), last(0), end(0), a(0), b(0) {}
  ~Buffer();
  void Reserve(unsigned n);
};

extern const float g_zero;
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
  static const Vec3& Origin() {
    static const Vec3 v(g_zero, g_zero, g_zero);
    return v;
  }
  static const Vec3& Zero() {
    static const Vec3 v(0, 0, 0);
    return v;
  }
  static const Vec3& Forward() {
    static const Vec3 v(0, 1, 0);
    return v;
  }
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct Magic : Equipment {
  ObfuscatedFloat amount;
  unsigned owner;
  Link l3c, l48, l54;
  float f60, f64;
  DynamicStream stream;
  int f88;
  Vec3 position, velocity, forward;
  unsigned handle;
  float fb4;
  bool fb8, fb9, fba, fbb, fbc;
  Buffer entries;
  Magic(int id);
  virtual ~Magic();
};

// FUNCTION: 0087fd30
Magic::Magic(int id) : Equipment(id), owner(0), handle(0) {
  type = 6;
  amount.Set(0.0f);
  fb9 = false;
  position = Vec3::Origin();
  fbc = false;
  velocity = Vec3::Zero();
  forward = Vec3::Forward();
  entries.Reserve(16);
  fb8 = false;
  fb4 = 0.0f;
  fba = false;
  f60 = 0.0f;
  f64 = 0.0f;
}
}
