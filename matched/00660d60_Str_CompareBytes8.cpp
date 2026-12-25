// STATUS: MATCH
// DOES: [Core] True when two 8-byte keys are equal.
// The key is a fixed size byte array behind a one-byte flag; its comparison checks size and bytes (inline memcmp intrinsic).
#include <string.h>
#pragma intrinsic(memcmp)
template <unsigned N> struct ByteArray {
    unsigned char b[N];
    __forceinline unsigned Size() const { return N; }
    __forceinline const unsigned char* Data() const { return b; }
    __forceinline bool operator==(const ByteArray& o) const { return Size() == o.Size() && memcmp(Data(), o.Data(), Size()) == 0; }
};
struct Key { unsigned char tag; ByteArray<8> bytes; bool Equals(const Key& o) const; };
// FUNCTION: 00660d60
bool Key::Equals(const Key& o) const { return bytes == o.bytes; }
