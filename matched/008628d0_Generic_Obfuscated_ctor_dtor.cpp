// FUNCTION: 0x008628d0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Core] Destroys a number that is kept hidden in memory against cheating.
// NAME: Generic::Obfuscated::~Obfuscated_008628d0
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

template struct ObfuscatedTypeOf<unsigned int>;
}
