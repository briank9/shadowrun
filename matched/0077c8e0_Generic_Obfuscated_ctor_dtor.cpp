// STATUS: MATCH
// DOES: [Memory] Destroys a hidden number and gives its place back.
namespace Generic {
struct Registry {
  void ClearForKey(int* value, int* key);
};
extern Registry* g_registry;

struct Obfuscated {
  virtual ~Obfuscated() {}
};

template<class T>
struct ObfuscatedTypeOf : Obfuscated {
  int key;
  T value;
  virtual ~ObfuscatedTypeOf();
};

// FUNCTION: 0077c8e0
template<>
ObfuscatedTypeOf<int>::~ObfuscatedTypeOf() {
  g_registry->ClearForKey(&value, &key);
}
}
