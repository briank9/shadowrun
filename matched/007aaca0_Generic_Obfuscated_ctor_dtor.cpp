// FUNCTION: 0x007aaca0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Core] Destroys a hidden number (stored scrambled against cheating) and forgets its key.
// NAME: ObfuscatedFloat_Destroy
struct Bitset {
    void clearForKey(void* a, void* b);
};
extern Bitset* g_bitset01277afc;

namespace Generic {
struct ObfBase {
    virtual ~ObfBase() {}
};

template <typename T>
struct ObfuscatedTypeOf : public ObfBase {
    int m_key;
    int m_val;
    virtual ~ObfuscatedTypeOf();
};

template <typename T>
ObfuscatedTypeOf<T>::~ObfuscatedTypeOf() {
    g_bitset01277afc->clearForKey(&m_val, &m_key);
}

template struct ObfuscatedTypeOf<float>;
}
