// STATUS: MATCH
// DOES: [Core] Returns whether a text object is equal to a plain text.
// NAME: hkString_EqualsText
// hkString::operator==(const char*): compareTo(other) == 0, hkBool returned by value (sret).
class hkBool {
  public:
    inline hkBool() {}
    inline hkBool(bool b) { m_bool = static_cast<char>(b); }
    inline operator bool() const { return m_bool != 0; }
    inline hkBool& operator=(bool e) { m_bool = static_cast<char>(e); return *this; }
  private:
    char m_bool;
};
template<class T> class hkArray {
  public:
    T* begin() { return m_data; }
    const T* begin() const { return m_data; }
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};
class hkString {
  public:
    const char* cString() const { return m_string.begin(); }
    int compareTo(const char* other) const;
    hkBool operator==(const char* s) const;
    static int __cdecl strCmp(const char* s1, const char* s2);
    hkArray<char> m_string;
};
inline int hkString::compareTo(const char* other) const { return strCmp(cString(), other); }

// FUNCTION: 00a50a60
hkBool hkString::operator==(const char* other) const
{
    return compareTo(other) == 0;
}
