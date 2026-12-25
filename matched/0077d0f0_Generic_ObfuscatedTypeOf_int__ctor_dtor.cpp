// STATUS: MATCH
// DOES: [Memory] Creates a hidden number with a place in the protected memory.
namespace Generic {
struct Manager {
  void Register(int *value, int *key);
};
extern Manager *g_manager;
struct Obfuscated {
  virtual ~Obfuscated();
  int key, value;
  Obfuscated() {
    value = 0;
    key = 0;
  }
};
template <class T> struct ObfuscatedTypeOf : Obfuscated {
  virtual ~ObfuscatedTypeOf();
  ObfuscatedTypeOf();
};

// FUNCTION: 0077d0f0
template <> ObfuscatedTypeOf<int>::ObfuscatedTypeOf() {
  g_manager->Register(&value, &key);
}
}
